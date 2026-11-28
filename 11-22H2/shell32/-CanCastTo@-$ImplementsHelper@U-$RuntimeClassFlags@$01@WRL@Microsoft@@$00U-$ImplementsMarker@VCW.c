/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLExecuteCommandBase@@@Details@23@UIExplorerCommandState@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18050916C
 * Callers:
 *     ??$MakeAndInitialize@VLaunchSpotlightHotspotHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1805087DC (--$MakeAndInitialize@VLaunchSpotlightHotspotHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@UIExplorerCommandState@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18050A540 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18050A540.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSelection@@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18004ABEC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSelection@@.c)
 *     InlineIsEqualGUID @ 0x18007A4C0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLExecuteCommandBase>,IExplorerCommandState>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r11
  _QWORD *v6; // r8
  __int64 v7; // r9
  __int64 result; // rax
  _QWORD *v9; // r8
  unsigned int v10; // r9d
  __int64 v11; // r11

  if ( InlineIsEqualGUID(a2, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54) )
  {
    *v4 = v5;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v3, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee) )
  {
    *v6 = v7;
    result = 0LL;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSelection,CWRLObjectWithSite>::CanCastTo(
               v7 + 8,
               a2);
  }
  if ( (_DWORD)result == -2147467262 )
  {
    if ( InlineIsEqualGUID(a2, &GUID_bddacb60_7657_47ae_8445_d23e1acf82ae) )
    {
      *v9 = v11 + 128;
      return 0LL;
    }
    return v10;
  }
  return result;
}
