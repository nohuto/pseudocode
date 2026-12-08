/*
 * XREFs of MiInitializePartialVad
 * Callers:
 *     MiAllocateSplitVads
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memmove
 *     MiAdvanceVadView
 *     MiChargeResident
 *     MiCreatePlaceholderStorage
 *     MiCreateRotateView
 *     MiFreePlaceholderStorage
 *     MiFreeRotateView
 *     MiGetProcessPartition
 *     MiLocateVadEvent
 *     MiResidentPagesForSpan
 */

__int64 __fastcall MiInitializePartialVad(volatile signed __int64 *P, __int64 a2)
{
  __int64 v2; // r13
  __int64 v4; // rsi
  int v6; // ebp
  __int64 v7; // r12
  char v8; // r9
  __int64 v9; // rax
  unsigned int v10; // edx
  volatile signed __int32 *v11; // rdi
  int v12; // eax
  int v13; // r15d
  __int64 v14; // rsi
  __int64 *v15; // rax
  __int64 *v16; // rbp
  int v17; // eax
  __int64 result; // rax
  int PlaceholderStorage; // esi
  int v20; // eax
  void *ProcessPartition; // rax
  unsigned __int64 v22; // r9
  __int64 v23; // [rsp+50h] [rbp+8h]

  v2 = *(_QWORD *)(a2 + 8);
  v4 = *(_QWORD *)(a2 + 32);
  v6 = *(_DWORD *)(a2 + 16);
  v7 = *(_QWORD *)(a2 + 24);
  v23 = v4;
  memmove(
    (void *)P,
    (const void *)v2,
    (-(__int64)((*(_DWORD *)(v2 + 48) & 0x200000) != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 136);
  *((_DWORD *)P + 9) = 0;
  v8 = 15;
  *((_QWORD *)P + 7) &= 0xFuLL;
  *((_QWORD *)P + 2) = -2LL;
  v9 = *(unsigned int *)(v2 + 52);
  LODWORD(v9) = v9 & 0x7FFFFFFF;
  v10 = *((_DWORD *)P + 13) & 0x80000000;
  if ( (v9 | ((unsigned __int64)*(unsigned __int8 *)(v2 + 34) << 31)) == 0x7FFFFFFFDLL )
  {
    v10 |= 0x7FFFFFFDu;
  }
  else
  {
    v8 = 0;
  }
  *((_DWORD *)P + 13) = v10;
  v11 = (volatile signed __int32 *)(P + 5);
  *((_BYTE *)P + 34) = v8;
  v12 = *((_DWORD *)P + 12);
  *((_QWORD *)P + 5) = 0LL;
  if ( (v12 & 0x70) != 0x40 || (unsigned int)MiCreateRotateView((__int64)P) )
  {
    if ( MiLocateVadEvent(v2, 128) )
    {
      PlaceholderStorage = MiCreatePlaceholderStorage((__int64)P);
      if ( PlaceholderStorage < 0 )
      {
        if ( (P[6] & 0x70) == 0x40 )
        {
          MiFreeRotateView((__int64)P);
        }
        goto LABEL_37;
      }
      v4 = v23;
      v13 = 1;
    }
    else
    {
      v13 = 0;
    }
    if ( v6 == 1 || v6 == 3 && !*(_QWORD *)a2 )
    {
      v14 = ((unsigned __int64)(v4 + 1) >> 12)
          - (*((unsigned int *)P + 6) | ((unsigned __int64)*((unsigned __int8 *)P + 32) << 32));
    }
    else
    {
      *((_DWORD *)P + 7) = (unsigned __int64)(v7 - 1) >> 12;
      *((_BYTE *)P + 33) = (unsigned __int64)(v7 - 1) >> 44;
      v14 = 0LL;
    }
    v15 = (__int64 *)KeAbPreAcquire((__int64)(P + 5), 0LL);
    v16 = v15;
    if ( _interlockedbittestandset64(v11, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)P + 5, v15, (__int64)(P + 5));
    }
    if ( v16 )
    {
      *((_BYTE *)v16 + 18) = 1;
    }
    MiAdvanceVadView((__int64)P, v14);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v11, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((_EX_RUNDOWN_REF *)P + 5);
    }
    KeAbPostRelease((ULONG_PTR)(P + 5));
    if ( (*(_DWORD *)(v2 + 48) & 0x200000) == 0 )
    {
      v20 = P[8] & 0xFDFFFFFF;
      *((_QWORD *)P + 15) = 0LL;
      *((_DWORD *)P + 16) = v20;
    }
    v17 = P[6] & 0x70;
    if ( v17 != 16 && v17 != 64
      || !MiResidentPagesForSpan(
            (*((unsigned int *)P + 6) | ((unsigned __int64)*((unsigned __int8 *)P + 32) << 32)) << 12,
            ((*((unsigned int *)P + 7) | ((unsigned __int64)*((unsigned __int8 *)P + 33) << 32)) << 12) | 0xFFF,
            0)
      || (ProcessPartition = (void *)MiGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process),
          (unsigned int)MiChargeResident(ProcessPartition, v22, 128LL)) )
    {
      *P = *(_QWORD *)a2;
      result = 0LL;
      *(_QWORD *)a2 = P;
      return result;
    }
    if ( (P[6] & 0x70) == 0x40 )
    {
      MiFreeRotateView((__int64)P);
    }
    if ( v13 )
    {
      MiFreePlaceholderStorage((__int64)P);
    }
  }
  PlaceholderStorage = -1073741670;
LABEL_37:
  ExFreePoolWithTag((PVOID)P, 0);
  return (unsigned int)PlaceholderStorage;
}
