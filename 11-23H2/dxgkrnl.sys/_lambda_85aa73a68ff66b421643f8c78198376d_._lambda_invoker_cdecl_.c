/*
 * XREFs of _lambda_85aa73a68ff66b421643f8c78198376d_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     _DxgkCheckAndUpdatePairingForNewAdapter_::_2_::AdapterArray::AddAdapter
 *     IsStartedIndirectDisplayDevice
 */

__int64 __fastcall lambda_85aa73a68ff66b421643f8c78198376d_::_lambda_invoker_cdecl_(
        struct DXGADAPTER *a1,
        unsigned int *a2)
{
  bool v4; // al
  unsigned int v5; // r8d

  v4 = IsStartedIndirectDisplayDevice((__int64)a1);
  v5 = 0;
  if ( v4 )
  {
    return (unsigned int)DxgkCheckAndUpdatePairingForNewAdapter_::_2_::AdapterArray::AddAdapter(a2, a1, 0LL);
  }
  return v5;
}
