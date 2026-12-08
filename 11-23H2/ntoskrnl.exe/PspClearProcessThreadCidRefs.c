/*
 * XREFs of PspClearProcessThreadCidRefs
 * Callers:
 *     PspExitThread
 *     PspRundownSingleProcess
 * Callees:
 *     ExfUnblockPushLock
 *     ExMapHandleToPointer
 *     KiCheckForKernelApcDelivery
 *     ObDereferenceObjectEx
 */

volatile signed __int64 *__fastcall PspClearProcessThreadCidRefs(struct _KTHREAD *a1, __int64 a2, ULONG_PTR a3)
{
  volatile signed __int64 *result; // rax
  unsigned __int64 v6; // rdx
  int v7; // edi
  __int64 v8; // rdx
  signed __int32 v10[8]; // [rsp+0h] [rbp-38h] BYREF
  __int128 v11; // [rsp+20h] [rbp-18h]

  --a1->SpecialApcDisable;
  result = (volatile signed __int64 *)ExMapHandleToPointer((unsigned int *)PspCidTable, a2);
  v11 = 0LL;
  v6 = (unsigned __int64)*result >> 1;
  *(_QWORD *)&v11 = *result & 0xFFFFFFFFFFFE0001uLL;
  *result = v11;
  v7 = (unsigned __int16)v6;
  v8 = PspCidTable;
  _InterlockedExchangeAdd64(result, 1uLL);
  _InterlockedOr(v10, 0);
  if ( *(_QWORD *)(v8 + 48) )
  {
    result = (volatile signed __int64 *)ExfUnblockPushLock(v8 + 48, 0LL);
  }
  if ( a1->SpecialApcDisable++ == -1 )
  {
    result = (volatile signed __int64 *)&a1->152;
    if ( *(volatile signed __int64 **)result != result )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( v7 )
  {
    return (volatile signed __int64 *)ObDereferenceObjectEx(a3, v7);
  }
  return result;
}
