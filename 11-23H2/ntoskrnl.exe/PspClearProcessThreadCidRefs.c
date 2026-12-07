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

volatile signed __int64 *__fastcall PspClearProcessThreadCidRefs(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  volatile signed __int64 *result; // rax
  unsigned __int64 v6; // rdx
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  signed __int32 v11[8]; // [rsp+0h] [rbp-38h] BYREF
  __int128 v12; // [rsp+20h] [rbp-18h]

  --*(_WORD *)(a1 + 486);
  result = (volatile signed __int64 *)ExMapHandleToPointer((unsigned int *)PspCidTable, a2, a3);
  v12 = 0LL;
  v6 = (unsigned __int64)*result >> 1;
  *(_QWORD *)&v12 = *result & 0xFFFFFFFFFFFE0001uLL;
  *result = v12;
  v7 = (unsigned __int16)v6;
  v8 = PspCidTable;
  _InterlockedExchangeAdd64(result, 1uLL);
  v9 = v8 + 48;
  _InterlockedOr(v11, 0);
  if ( *(_QWORD *)(v8 + 48) )
  {
    result = (volatile signed __int64 *)ExfUnblockPushLock(v9, 0LL);
  }
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF )
  {
    result = (volatile signed __int64 *)(a1 + 152);
    if ( *(volatile signed __int64 **)result != result )
    {
      result = (volatile signed __int64 *)KiCheckForKernelApcDelivery(v9, v8);
    }
  }
  if ( v7 )
  {
    return (volatile signed __int64 *)ObDereferenceObjectEx(a3, v7);
  }
  return result;
}
