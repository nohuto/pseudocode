/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800891B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 */

HRESULT __fastcall std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Destroy(__int64 a1)
{
  HRESULT result; // eax
  HSTRING v3; // rcx

  result = Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)(a1 + 80));
  v3 = *(HSTRING *)(a1 + 64);
  if ( v3 )
    return WindowsDeleteString(v3);
  return result;
}
