/*
 * XREFs of ?MultitaskingViewDismissed@TabletModePositioner@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ
 *     ?ShowLauncher@TabletModePositioner@@AEAAJ_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModePositioner::MultitaskingViewDismissed(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // edx
  unsigned int v4; // edi
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a1 - 176;
  if ( TabletModePositioner::IsTabletMode((TabletModePositioner *)(a1 - 176))
    && (unsigned int)(v3 - 1) <= 1
    && TabletModePositioner::ShouldShowLauncher((TabletModePositioner *)v2)
    && !*(_BYTE *)(a1 + 67) )
  {
    v6 = TabletModePositioner::ShowLauncher((IUnknown **)v2, 0);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1538LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  else
  {
    v4 = 0;
  }
  *(_BYTE *)(v2 + 243) = 0;
  return v4;
}
