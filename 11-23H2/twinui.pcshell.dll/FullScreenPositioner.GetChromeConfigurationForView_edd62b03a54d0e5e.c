/*
 * XREFs of ?GetChromeConfigurationForView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 * Callers:
 *     ?GetChromeConfigurationForView@FullScreenPositioner@@W7EAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 * Callees:
 *     ?CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall FullScreenPositioner::GetChromeConfigurationForView(
        FullScreenPositioner *this,
        int (__fastcall ***a2)(FullScreenPositionerHelpers *, GUID *, __int64 *),
        int *a3,
        struct IApplicationViewTitlebarConfiguration **a4)
{
  int (__fastcall ***v4)(FullScreenPositionerHelpers *, GUID *, __int64 *); // rax
  int TitlebarConfiguration; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  v4 = a2;
  *a3 = 0;
  LOBYTE(a2) = *((_BYTE *)this + 288);
  TitlebarConfiguration = FullScreenPositionerHelpers::CreateTitlebarConfiguration(
                            v4,
                            (struct IApplicationView *)a2,
                            (void **)a4,
                            a4);
  v6 = TitlebarConfiguration;
  if ( TitlebarConfiguration >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    829LL,
    (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    (const char *)(unsigned int)TitlebarConfiguration);
  return v6;
}
