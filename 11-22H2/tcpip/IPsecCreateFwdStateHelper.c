/*
 * XREFs of IPsecCreateFwdStateHelper @ 0x1C0268828
 * Callers:
 *     IPsecCreateFwdState @ 0x1C02686E8 (IPsecCreateFwdState.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C0054E4C (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C0068E44 (WfpHashtableInsert.c)
 *     WfpGetTickCount @ 0x1C0084E8C (WfpGetTickCount.c)
 *     WfpStartTimer @ 0x1C00C192C (WfpStartTimer.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C017C070 (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C017C0F0 (WfpFreeToNPagedLookAsideList.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     WfpHashtableRemove @ 0x1C017C6D8 (WfpHashtableRemove.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C0268BC4 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPsecFwdStateComputeHashSignature @ 0x1C0268D44 (IPsecFwdStateComputeHashSignature.c)
 */

__int64 __fastcall IPsecCreateFwdStateHelper(__int64 a1, int a2, _QWORD *a3)
{
  int v6; // ebp
  __int64 v7; // rax
  char *v8; // rbx
  __int64 started; // rdi
  __int64 v10; // rdx
  void *v12; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0LL;
  v6 = 0;
  v7 = WfpAllocFromNPagedLookasideList(&gIPsecFwdStateLookaside, &v12);
  v8 = (char *)v12;
  started = v7;
  if ( v7 )
    goto LABEL_9;
  memset(v12, 0, 0x140uLL);
  *(_OWORD *)(v8 + 216) = *(_OWORD *)a1;
  *(_OWORD *)(v8 + 232) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(v8 + 248) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(v8 + 264) = *(_OWORD *)(a1 + 48);
  *((_QWORD *)v8 + 35) = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(a1 + 80) == 1 )
    *((_DWORD *)v8 + 72) |= 1u;
  if ( a2 )
    *((_DWORD *)v8 + 72) |= 2u;
  *((_QWORD *)v8 + 25) = WfpGetTickCount();
  *((_DWORD *)v8 + 52) = 60;
  KeInitializeSpinLock((PKSPIN_LOCK)v8 + 24);
  *((_DWORD *)v8 + 53) = 2;
  *((_QWORD *)v8 + 2) = IPsecFwdStateComputeHashSignature(a1);
  started = WfpHashtableInsert(&gIPsecFwdStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v8);
  if ( started
    || (v6 = 1,
        WfpRestructureHashtable(&gIPsecFwdStateTable),
        (started = WfpStartTimer(
                     (__int64)&IPsecVerifyFwdStateIdleCallback,
                     *((_DWORD *)v8 + 52),
                     (_LIST_ENTRY *)v8,
                     dword_1C0223780,
                     (PKTIMER)(v8 + 24))) != 0) )
  {
LABEL_9:
    if ( v8 )
    {
      if ( v6 )
        WfpHashtableRemove(&gIPsecFwdStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v8);
      v10 = *((unsigned int *)v8 + 73);
      v12 = v8;
      IPsecDestroyFwdStateTokenInfo(v8, v10);
      WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, &v12);
    }
    if ( started )
      WfpReportErrorIPSec(started, "IPsecCreateFwdStateHelper", 1830LL);
  }
  else
  {
    *a3 = v8;
  }
  return started;
}
