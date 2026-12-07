/*
 * XREFs of ?OnBecomingMinMaximized@WindowMargins@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 * Callees:
 *     ?GetOrCreate@CWindowMarginProp@WindowMargins@@SAPEAV12@PEAUtagWND@@@Z
 *     _IsTopLevelWindow
 *     WindowMargins::_anonymous_namespace_::GetWindowMargins
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

void __fastcall WindowMargins::OnBecomingMinMaximized(WindowMargins *this, struct tagWND *a2)
{
  __int64 v3; // rdx
  struct tagWND *v4; // rcx
  struct WindowMargins::CWindowMarginProp *v5; // rax
  char v6; // dl
  char v7; // r8
  const char *v8; // rax

  if ( IsTopLevelWindow((__int64)this) )
  {
    v5 = WindowMargins::CWindowMarginProp::GetOrCreate(v4, v3);
    if ( v5 )
    {
      if ( !*((_BYTE *)v5 + 24) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
          || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v6 = 0;
        }
        if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v7 = 0;
        }
        if ( v6 || v7 )
        {
          v8 = "Maximized";
          if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 31LL) & 1) == 0 )
          {
            v8 = "Minimized";
          }
          WPP_RECORDER_AND_TRACE_SF_qs(
            WPP_GLOBAL_Control->Logger,
            v6,
            v7,
            gFullLog,
            5u,
            0x15u,
            0x19u,
            (GUID *)&WPP_96908661ae193f2a313f40ac3be36134_Traceguids,
            *(_QWORD *)this,
            v8);
        }
        WindowMargins::_anonymous_namespace_::GetWindowMargins(this, 0);
      }
    }
  }
}
