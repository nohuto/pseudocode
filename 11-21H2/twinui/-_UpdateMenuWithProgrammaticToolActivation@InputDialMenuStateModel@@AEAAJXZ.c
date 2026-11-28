/*
 * XREFs of ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ @ 0x18028F8EC
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x18028B8D4 (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z @ 0x18028B988 (-SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z.c)
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x18028BAC0 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x18028D598 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x18028F824 (-_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::_UpdateMenuWithProgrammaticToolActivation(InputDialMenuStateModel *this)
{
  unsigned int v2; // edi
  int v3; // eax
  unsigned int v4; // edi
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x5E9u,
    "_UpdateMenuWithProgrammaticToolActivation");
  InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(this);
  v2 = *((_DWORD *)this + 148);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x5EFu,
    "Highlighted Tool Index: highLightedToolIndex=%d",
    v2);
  if ( *(_DWORD *)this <= 1u )
    return 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 38) + 48LL))(*((_QWORD *)this + 38), v2);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5FA,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 80LL))(*((_QWORD *)this + 38));
  v6 = InputDialMenuStateModel::_SetupToolPreview(this);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5FC,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
