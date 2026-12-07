/*
 * XREFs of MiTrimAllSystemPagableMemory
 * Callers:
 *     MmTrimAllSystemPagableMemory
 *     MmVerifierTrimMemory
 * Callees:
 *     KeAreInterruptsEnabled
 *     KiCheckForKernelApcDelivery
 *     MiEmptyTargetedWorkingSet
 *     MiGetSessionVm
 *     MiPurgePartitionStandby
 */

__int64 __fastcall MiTrimAllSystemPagableMemory(int a1, int a2)
{
  _DWORD *v2; // r14
  _DWORD *v3; // rsi
  __int64 SessionVm; // rbx
  __int64 v6; // r12
  unsigned int v7; // r8d
  _DWORD *v8; // rdx
  _DWORD *v9; // rcx
  unsigned int v11; // ebp
  struct _KTHREAD *CurrentThread; // rdi
  int v13; // r13d
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  unsigned __int16 *v18; // rcx

  v2 = &unk_140C698A8;
  v3 = &unk_140C69AC0;
  SessionVm = 1LL;
  v6 = 3LL;
  if ( !a1 )
  {
    v7 = 0;
    v8 = &unk_140C698A8;
    v9 = &unk_140C69AC0;
    do
    {
      SessionVm = (__int64)v9;
      if ( v9 && *v8 != v9[1] )
      {
        break;
      }
      ++v7;
      v9 += 80;
      ++v8;
    }
    while ( v7 < 3 );
    if ( v7 == 6 )
    {
      return 0LL;
    }
  }
  if ( KeGetCurrentIrql() > 1u )
  {
    return 0LL;
  }
  v11 = 0;
  CurrentThread = 0LL;
  v13 = 0;
  if ( _InterlockedIncrement(&dword_140C69888) <= 1 && KeAreInterruptsEnabled() )
  {
    CurrentThread = KeGetCurrentThread();
    v13 = 1;
    --CurrentThread->SpecialApcDisable;
    if ( !a1 )
    {
      do
      {
        SessionVm = (__int64)v3;
        if ( v3 && *v2 != v3[1] )
        {
          v11 = 1;
          MiEmptyTargetedWorkingSet((__int64)v3);
          *v2 = v3[1];
        }
        v3 += 80;
        ++v2;
        --v6;
      }
      while ( v6 );
      goto LABEL_22;
    }
    if ( a1 == 1 )
    {
      SessionVm = (__int64)&CurrentThread->ApcState.Process[1].ActiveProcessors.StaticBitmap[26];
      v17 = SessionVm;
    }
    else
    {
      if ( (CurrentThread->ApcState.Process[1].DirectoryTableBase & 0x1000000000000LL) == 0 )
      {
LABEL_22:
        if ( a2 && v11 )
        {
          if ( a1 == 1 )
          {
            v18 = *(unsigned __int16 **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(SessionVm + 174));
          }
          else
          {
            v18 = MiSystemPartition;
          }
          MiPurgePartitionStandby((__int64)v18, 8u);
        }
        goto LABEL_28;
      }
      SessionVm = MiGetSessionVm(v15, v14, v16);
      v17 = SessionVm;
    }
    MiEmptyTargetedWorkingSet(v17);
    v11 = 1;
    goto LABEL_22;
  }
LABEL_28:
  _InterlockedAdd(&dword_140C69888, 0xFFFFFFFF);
  if ( v13 )
  {
    if ( CurrentThread->SpecialApcDisable++ == -1
      && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return v11;
}
