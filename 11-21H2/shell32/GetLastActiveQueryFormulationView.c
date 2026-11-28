/*
 * XREFs of GetLastActiveQueryFormulationView @ 0x1805F97FC
 * Callers:
 *     ExecuteItemCommandAsync @ 0x180523654 (ExecuteItemCommandAsync.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030460 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetLastActiveQueryFormulationView(IUnknown *punk)
{
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         punk,
         &GUID_784fe898_8e00_4b28_a276_03cccaf470f7,
         &GUID_784fe898_8e00_4b28_a276_03cccaf470f7,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v4);
  v2 = v4;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppvOut);
  return v2;
}
