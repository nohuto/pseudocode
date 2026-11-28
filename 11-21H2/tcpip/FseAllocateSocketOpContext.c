/*
 * XREFs of FseAllocateSocketOpContext @ 0x1C01C69D0
 * Callers:
 *     FseStartListeningSocket @ 0x1C01C442C (FseStartListeningSocket.c)
 *     FseWskAcceptEvent @ 0x1C01C44F0 (FseWskAcceptEvent.c)
 *     CreateListeningSocketContext @ 0x1C01C6890 (CreateListeningSocketContext.c)
 *     FseCloseConnectionSocket @ 0x1C01C6B24 (FseCloseConnectionSocket.c)
 *     OnSendComplete @ 0x1C01C8E14 (OnSendComplete.c)
 * Callees:
 *     FseInitializeSocketOpContext @ 0x1C01C6D38 (FseInitializeSocketOpContext.c)
 */

__int64 __fastcall FseAllocateSocketOpContext(__int64 a1, __int64 a2, unsigned int a3, char a4, _QWORD *a5)
{
  PVOID PoolWithTag; // rax
  __int64 v10; // r9
  void *v11; // rbx
  int v12; // edi

  if ( !a5 )
    return 3221225485LL;
  *a5 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x74537346u);
  v11 = PoolWithTag;
  if ( PoolWithTag )
  {
    LOBYTE(v10) = a4;
    v12 = FseInitializeSocketOpContext(a1, 0LL, a3, v10, PoolWithTag);
    if ( v12 < 0 )
      ExFreePoolWithTag(v11, 0x74537346u);
    else
      *a5 = v11;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v12;
}
