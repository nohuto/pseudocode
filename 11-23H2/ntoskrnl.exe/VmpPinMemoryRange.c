/*
 * XREFs of VmpPinMemoryRange
 * Callers:
 *     VmPinMemoryRange
 * Callees:
 *     __security_check_cookie
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     VmAccessFault
 *     VmpLockMemoryForPin
 *     VmpProcessContextLockExclusive
 *     VmpUnlockMemoryForPin
 */

__int64 __fastcall VmpPinMemoryRange(
        __int64 SpinLock,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned __int8 v9; // r15
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rbx
  __int64 v13; // rsi
  bool v14; // zf
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v18; // eax
  int v19; // edi
  void *v20; // rax
  int v21; // ecx
  __int64 v22; // rbx
  unsigned __int8 v24; // al
  struct _KPRCB *v25; // r9
  _DWORD *v26; // r8
  int v27; // eax
  void *v29; // [rsp+48h] [rbp-31h] BYREF
  __int64 v30; // [rsp+50h] [rbp-29h] BYREF
  BOOL v31; // [rsp+58h] [rbp-21h]
  unsigned __int64 v32; // [rsp+60h] [rbp-19h]
  __int128 v33; // [rsp+68h] [rbp-11h] BYREF

  v29 = 0LL;
  v33 = 0LL;
  v32 = a2;
  v30 = a3;
  v9 = VmpProcessContextLockExclusive((PEX_SPIN_LOCK)SpinLock);
  if ( *(_QWORD *)(SpinLock + 72) != a6 )
  {
    NT_ASSERT("ProcessContext->PartitionId == PartitionId");
  }
  v10 = *(_QWORD *)(SpinLock + 8);
  if ( (*(_BYTE *)(SpinLock + 16) & 1) != 0 && v10 )
  {
    v10 ^= SpinLock + 8;
  }
  while ( v10 )
  {
    if ( a2 <= *(_QWORD *)(v10 + 32) )
    {
      if ( a2 >= *(_QWORD *)(v10 + 24) )
      {
        break;
      }
      v11 = *(_QWORD *)v10;
    }
    else
    {
      v11 = *(_QWORD *)(v10 + 8);
    }
    if ( (*(_BYTE *)(SpinLock + 16) & 1) != 0 && v11 )
    {
      v10 ^= v11;
    }
    else
    {
      v10 = v11;
    }
  }
  if ( !v10 || (v12 = (_QWORD *)(v10 - 24), v10 == 24) )
  {
    NT_ASSERT("GpaMemoryRange != ((void *)0)");
  }
  if ( v12[6] != a2 )
  {
    NT_ASSERT("GpaMemoryRange->StartGpn == StartGpn");
  }
  if ( v12[7] != a4 + a2 - 1 )
  {
    NT_ASSERT("GpaMemoryRange->LastGpn == (StartGpn + SizeInPages - 1)");
  }
  if ( (v12[8] & 1) != 0 )
  {
    NT_ASSERT("GpaMemoryRange->Pinned == 0");
  }
  v13 = v12[2];
  if ( *(_QWORD *)(v13 + 24) != v30 )
  {
    NT_ASSERT("VaMemoryRange->StartVpn == StartVpn");
  }
  v14 = *(_QWORD *)(v13 + 56) == 0LL;
  v31 = (a5 & 2) != 0;
  if ( !v14 )
  {
    goto LABEL_48;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)SpinLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v9 <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v18 = ~(unsigned __int16)(-1LL << (v9 + 1));
      v14 = (v18 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v18;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v9);
  v19 = VmpLockMemoryForPin(SpinLock, v30, a4, (a5 & 2) != 0, &v29);
  if ( v19 < 0 )
  {
    v22 = a4;
    goto LABEL_45;
  }
  v9 = VmpProcessContextLockExclusive((PEX_SPIN_LOCK)SpinLock);
  if ( (v12[8] & 1) != 0 )
  {
    NT_ASSERT("GpaMemoryRange->Pinned == 0");
  }
  if ( *(_QWORD *)(v13 + 56) )
  {
LABEL_48:
    if ( (a5 & 2) != 0 )
    {
      goto LABEL_41;
    }
LABEL_49:
    v21 = 1;
    goto LABEL_42;
  }
  v20 = v29;
  v29 = 0LL;
  *(_QWORD *)(v13 + 56) = v20;
  if ( (a5 & 2) == 0 )
  {
    goto LABEL_49;
  }
  *(_DWORD *)(v13 + 64) |= 1u;
LABEL_41:
  v21 = 0;
LABEL_42:
  if ( v21 != ((*(_DWORD *)(v13 + 64) & 1) == 0) )
  {
    NT_ASSERT("0");
  }
  *((_DWORD *)v12 + 16) |= 1u;
  ++*(_QWORD *)(SpinLock + 40);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)SpinLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    v24 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && v9 <= 0xFu && v24 >= 2u )
    {
      v25 = KeGetCurrentPrcb();
      v26 = v25->SchedulerAssist;
      v27 = ~(unsigned __int16)(-1LL << (v9 + 1));
      v14 = (v27 & v26[5]) == 0;
      v26[5] &= v27;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v25);
      }
    }
  }
  __writecr8(v9);
  v22 = a4;
  *(_QWORD *)&v33 = v32;
  *((_QWORD *)&v33 + 1) = a4;
  VmAccessFault((unsigned __int64)&v33, &v30, 1uLL, a5, 0, 0, a6);
  v19 = 0;
LABEL_45:
  if ( v29 )
  {
    VmpUnlockMemoryForPin((_EX_RUNDOWN_REF *)SpinLock, v29, v30, v22, v30, v22, v31);
  }
  return (unsigned int)v19;
}
