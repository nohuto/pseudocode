/*
 * XREFs of ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180017874
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x180017500 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     _lambda_8c73e4e5561786edb5cad111af861764_::operator() @ 0x1800C281C (_lambda_8c73e4e5561786edb5cad111af861764_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803F6CC0 (--$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 */

void __fastcall TabletModeController::UpdateHideWallpaperIconsForMode(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1 + 240;
  v3 = a1 + 240;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v3);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<HideWallpaperIconsObject,IUnknown,>(v2);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41,
        (unsigned int)"shell\\lib\\hidewallpapericons.cpp",
        (const char *)(unsigned int)v4,
        v6);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x35E,
        (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)v5,
        v7);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v3);
  }
}
