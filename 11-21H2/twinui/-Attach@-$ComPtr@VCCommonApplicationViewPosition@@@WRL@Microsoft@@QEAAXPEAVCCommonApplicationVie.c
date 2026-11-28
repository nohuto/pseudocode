/*
 * XREFs of ?Attach@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewPosition@@@Z @ 0x1801419D4
 * Callers:
 *     ?GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z @ 0x1801423F0 (-GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x18018AAA4 (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ?GetPosition@CompactOverlayPositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18018C7A0 (-GetPosition@CompactOverlayPositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x180350084 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180143060 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCo_ea_180143060.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>::Release(v4);
  *a1 = a2;
  return result;
}
