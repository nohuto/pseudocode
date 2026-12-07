/*
 * XREFs of ?UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ
 * Callers:
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall InputDialMenuStateModel::UpdateActiveApp(InputDialMenuStateModel *this)
{
  HWND ForegroundWindow; // rdi
  HWND *v3; // r14
  int v4; // eax
  _QWORD *v5; // rbx
  char *v6; // rdx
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
    205,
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
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      209LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( v9 )
  {
    ForegroundWindow = v10;
  }
  v11 = ForegroundWindow;
  if ( !*((_QWORD *)this + 63) )
  {
    v5 = (_QWORD *)((char *)this + 488);
    v6 = (char *)this + 224;
    if ( *((_QWORD *)this + 31) >= 8uLL )
    {
      v6 = *(char **)v6;
    }
    try
    {
      std::wstring::assign((__int64 *)this + 61, v6);
      if ( *((_QWORD *)this + 64) >= 8uLL )
      {
        v5 = (_QWORD *)*v5;
      }
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        "na",
        222,
        "UpdateActiveApp: _selectedTool.AppId=%ws",
        v5);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xE0,
        (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v7);
      ForegroundWindow = v11;
      v3 = v12;
    }
  }
  *v3 = ForegroundWindow;
}
