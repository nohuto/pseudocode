/*
 * XREFs of ?ScaleFactorChanged@TabletModePositioner@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?LayoutEnvironmentChanged@TabletModePositioner@@AEAAJXZ
 */

void __fastcall TabletModePositioner::ScaleFactorChanged(TabletModePositioner *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = TabletModePositioner::LayoutEnvironmentChanged((TabletModePositioner *)((char *)this - 112));
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      674LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v1);
  }
}
