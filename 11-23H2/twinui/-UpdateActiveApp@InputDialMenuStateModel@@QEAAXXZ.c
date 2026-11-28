/*
 * XREFs of ?UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ @ 0x1802A448C
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x1802A2D24 (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x1802A2F10 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A4D44 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408A0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800430B8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall InputDialMenuStateModel::UpdateActiveApp(InputDialMenuStateModel *this)
{
  HWND ForegroundWindow; // rdi
  HWND *v3; // r14
  int v4; // eax
  _QWORD *v5; // rbx
  _QWORD *v6; // rdx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v9; // [rsp+60h] [rbp+8h] BYREF
  HWND v10; // [rsp+68h] [rbp+10h] BYREF
  HWND v11; // [rsp+70h] [rbp+18h]
  HWND *v12; // [rsp+78h] [rbp+20h]

  ForegroundWindow = GetForegroundWindow();
  v3 = (HWND *)((char *)this + 296);
  v12 = (HWND *)((char *)this + 296);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0xCDu,
    "UpdateActiveApp: _foregroundApp.old=0x%08x, _foregroundApp.new=0x%08x",
    *((_QWORD *)this + 37),
    (_DWORD)ForegroundWindow);
  v10 = 0LL;
  v9 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, HWND, char *, HWND *))(**((_QWORD **)this + 39) + 128LL))(
         *((_QWORD *)this + 39),
         ForegroundWindow,
         &v9,
         &v10);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD1,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v4);
  if ( v9 )
    ForegroundWindow = v10;
  v11 = ForegroundWindow;
  if ( !*((_QWORD *)this + 63) )
  {
    v5 = (_QWORD *)((char *)this + 488);
    v6 = (_QWORD *)((char *)this + 224);
    if ( *((_QWORD *)this + 31) >= 8uLL )
      v6 = (_QWORD *)*v6;
    try
    {
      std::wstring::assign((char *)this + 488, v6);
      if ( *((_QWORD *)this + 64) >= 8uLL )
        v5 = (_QWORD *)*v5;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        "na",
        0xDEu,
        "UpdateActiveApp: _selectedTool.AppId=%ws",
        v5);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xE0,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v7);
      ForegroundWindow = v11;
      v3 = v12;
    }
  }
  *v3 = ForegroundWindow;
}
