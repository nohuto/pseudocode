/*
 * XREFs of MiQueryAddressSpan
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpTryAcquireSpinLockShared
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KeShouldYieldProcessor
 *     KiRemoveSystemWorkPriorityKick
 *     MiCheckProcessShadow
 *     MiLockWorkingSetShared
 *     MiPreUnlockWorkingSetShared
 *     MiQueryAddressState
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 */

unsigned __int64 __fastcall MiQueryAddressSpan(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, ULONG_PTR a4)
{
  __int64 v4; // rax
  int v5; // esi
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r10
  volatile signed __int32 *v12; // rdi
  _KPROCESS *Process; // rbx
  char v14; // al
  __int64 v15; // rbx
  unsigned __int8 v16; // al
  volatile __int32 *v17; // r14
  unsigned __int8 CurrentIrql; // r12
  signed __int32 *v19; // rcx
  unsigned __int8 v20; // r14
  int v21; // ecx
  unsigned __int64 v22; // r12
  unsigned int v23; // ecx
  unsigned int v24; // edx
  unsigned __int8 v25; // al
  unsigned int v26; // ecx
  ULONG_PTR v28; // rdi
  _DWORD *v29; // r11
  __int64 v30; // rdx
  _DWORD *SchedulerAssist; // r11
  __int64 v32; // rdx
  unsigned __int8 v33; // cl
  struct _KPRCB *v34; // r9
  _DWORD *v35; // r8
  int v36; // eax
  bool v37; // zf
  __int64 v38; // rcx
  unsigned __int8 v39; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v41; // r9
  int v42; // edx
  int v43; // [rsp+50h] [rbp-28h] BYREF
  int v44; // [rsp+54h] [rbp-24h] BYREF
  int v45; // [rsp+58h] [rbp-20h] BYREF
  int v46; // [rsp+5Ch] [rbp-1Ch] BYREF
  int v47; // [rsp+60h] [rbp-18h] BYREF
  _QWORD v48[2]; // [rsp+68h] [rbp-10h] BYREF
  __int64 retaddr; // [rsp+B8h] [rbp+40h]
  __int16 v50; // [rsp+C0h] [rbp+48h] BYREF
  unsigned __int64 v51; // [rsp+C8h] [rbp+50h]
  __int16 v52; // [rsp+D0h] [rbp+58h] BYREF
  ULONG_PTR v53; // [rsp+D8h] [rbp+60h]

  v53 = a4;
  v51 = a2;
  v4 = *(unsigned int *)(a4 + 28);
  v5 = 0;
  v43 = 0;
  v7 = a3;
  v8 = a2;
  v9 = v4 | ((unsigned __int64)*(unsigned __int8 *)(a4 + 33) << 32);
  v46 = 0;
  v48[0] = 0LL;
  v10 = ((v9 << 12) | 0xFFF) + 1;
  v45 = 0;
  v44 = 0;
  v47 = 0;
  v50 = 0;
  v52 = 0;
  if ( a3 > v10 || !a3 )
  {
    v7 = v10;
  }
  v11 = v7 - 1;
  v12 = (volatile signed __int32 *)&unk_140C6A240;
  Process = KeGetCurrentThread()->ApcState.Process;
  v14 = Process[1].IdealProcessor[30];
  v15 = (__int64)&Process[1].ActiveProcessors.StaticBitmap[26];
  v16 = v14 & 7;
  if ( v16 <= 4u )
  {
    if ( v16 == 2 )
    {
      v17 = (volatile __int32 *)&unk_140C6A240;
      goto LABEL_7;
    }
LABEL_6:
    v17 = (volatile __int32 *)(v15 + 192);
LABEL_7:
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v32) = 4;
      }
      else
      {
        v32 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v32;
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v17, CurrentIrql);
    }
    else
    {
      if ( ExpTryAcquireSpinLockShared(v17) )
      {
LABEL_10:
        if ( *((_DWORD *)v17 + 1) )
        {
          _InterlockedExchange(v17 + 1, 0);
        }
        v20 = CurrentIrql;
        goto LABEL_13;
      }
      ExpWaitForSpinLockSharedAndAcquire(v19, CurrentIrql);
    }
    v8 = v51;
    v11 = v7 - 1;
    a4 = v53;
    goto LABEL_10;
  }
  if ( v16 == 5 )
  {
    goto LABEL_6;
  }
  v20 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu )
  {
    v29 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v20 == 2 )
    {
      LODWORD(v30) = 4;
    }
    else
    {
      v30 = (-1LL << (v20 + 1)) & 4;
    }
    v29[5] |= v30;
    v8 = v51;
  }
LABEL_13:
  *(_DWORD *)(a1 + 32) = MiQueryAddressState(v8, v11, v20, a4, 0LL, &v43, &v44, &v50, v48, &v45);
  if ( v43 )
  {
    v21 = MmProtectToValue[v43] | v44;
  }
  else
  {
    v21 = 0;
  }
  *(_DWORD *)(a1 + 36) = v21;
  v22 = v48[0];
  *(_WORD *)(a1 + 20) = v50;
  if ( v22 < v7 )
  {
    v28 = v53;
    do
    {
      if ( (unsigned int)MiQueryAddressState(v22, v7 - 1, v20, v28, a1, &v46, &v47, &v52, v48, &v45) != *(_DWORD *)(a1 + 32)
        || v46 != v43
        || v52 != v50
        || v47 != v44 )
      {
        break;
      }
      v22 = v48[0];
      if ( (++v5 & 0x1F) == 0 && MiWorkingSetIsContended(v15) || KeShouldYieldProcessor() )
      {
        MiUnlockWorkingSetShared(v15, v20);
        MiLockWorkingSetShared((_KPROCESS *)v15);
      }
    }
    while ( v22 < v7 );
    v12 = (volatile signed __int32 *)&unk_140C6A240;
  }
  v23 = *(_DWORD *)(v15 + 184);
  v24 = HIBYTE(v23);
  v25 = v23 & 7;
  v26 = HIBYTE(v23);
  if ( v25 <= 4u || (LOBYTE(v26) = v24, v25 == 5) )
  {
    if ( (*(_DWORD *)(v15 + 188) & 3) != 0 || (v26 & 0x10) != 0 )
    {
      MiPreUnlockWorkingSetShared(v15, v20);
    }
    if ( (*(_BYTE *)(v15 + 184) & 7) != 2 )
    {
      v12 = (volatile signed __int32 *)(v15 + 192);
    }
    MiCheckProcessShadow(v15, 1);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v12, retaddr);
    }
    else
    {
      _InterlockedAnd(v12, 0xBFFFFFFF);
      _InterlockedDecrement(v12);
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v39 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu && v20 <= 0xFu && v39 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v41 = CurrentPrcb->SchedulerAssist;
        v42 = ~(unsigned __int16)(-1LL << (v20 + 1));
        v37 = (v42 & v41[5]) == 0;
        v41[5] &= v42;
        if ( v37 )
        {
          v38 = (__int64)CurrentPrcb;
          goto LABEL_71;
        }
      }
    }
  }
  else if ( (_DWORD)KiIrqlFlags )
  {
    v33 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && v20 <= 0xFu && v33 >= 2u )
    {
      v34 = KeGetCurrentPrcb();
      v35 = v34->SchedulerAssist;
      v36 = ~(unsigned __int16)(-1LL << (v20 + 1));
      v37 = (v36 & v35[5]) == 0;
      v35[5] &= v36;
      if ( v37 )
      {
        v38 = (__int64)v34;
LABEL_71:
        KiRemoveSystemWorkPriorityKick(v38);
      }
    }
  }
  __writecr8(v20);
  return v22;
}
