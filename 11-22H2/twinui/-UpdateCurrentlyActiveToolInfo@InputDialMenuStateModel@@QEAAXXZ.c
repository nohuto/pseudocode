/*
 * XREFs of ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x1802A4B64
 * Callers:
 *     ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1802A5DE4 (-_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A6120 (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A63D4 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A6F38 (-_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5DC4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x180299808 (-GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z.c)
 */

void __fastcall InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(InputDialMenuStateModel *this)
{
  int ActiveToolInfo; // eax
  int v3; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x22Fu,
    "UpdateCurrentlyActiveToolInfo");
  ActiveToolInfo = AppCustomizedMenuMap::GetActiveToolInfo(
                     (InputDialMenuStateModel *)((char *)this + 8),
                     *((HWND *)this + 37),
                     (unsigned int *)this + 150,
                     (InputDialMenuStateModel *)((char *)this + 528),
                     (bool *)this + 520);
  if ( ActiveToolInfo < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x235,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)ActiveToolInfo,
      v3);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x237u,
    "UpdateCurrentlyActiveToolInfo: _selectedTool.ActiveToolIndex=%d, _selectedTool.IsGlobal=%d",
    *((_DWORD *)this + 150),
    *((unsigned __int8 *)this + 520));
}
