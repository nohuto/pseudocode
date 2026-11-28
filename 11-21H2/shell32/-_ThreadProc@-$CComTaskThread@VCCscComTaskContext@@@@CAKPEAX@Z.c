/*
 * XREFs of ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@CAKPEAX@Z @ 0x18025E8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ @ 0x18025A490 (-Release@-$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ.c)
 *     ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@AEAAXXZ @ 0x18025E70C (-_ThreadProc@-$CComTaskThread@VCCscComTaskContext@@@@AEAAXXZ.c)
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::_ThreadProc(volatile signed __int32 *a1)
{
  if ( a1 )
  {
    CComTaskThread<CCscComTaskContext>::_ThreadProc((__int64)a1);
    CComTaskThread<CCscComTaskContext>::Release(a1);
  }
  return 0LL;
}
