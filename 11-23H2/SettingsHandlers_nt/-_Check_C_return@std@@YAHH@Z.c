/*
 * XREFs of ?_Check_C_return@std@@YAHH@Z @ 0x180063938
 * Callers:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180066324 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _lambda_e810a50df65146e26d3c731c6ecf4f33_::operator() @ 0x180107040 (_lambda_e810a50df65146e26d3c731c6ecf4f33_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Check_C_return(int a1)
{
  if ( a1 )
  {
    std::_Throw_C_error(a1);
    __debugbreak();
  }
  return 0LL;
}
