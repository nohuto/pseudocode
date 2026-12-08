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
  struct tagWND *v3; // rcx
  struct WindowMargins::CWindowMarginProp *v4; // rax
  char v5; // dl
  char v6; // r8
  const char *v7; // rax

  if ( IsTopLevelWindow((__int64)this) )
  {
    v4 = WindowMargins::CWindowMarginProp::GetOrCreate(v3);
    if ( v4 )
    {
      if ( !*((_BYTE *)v4 + 24) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
          || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v5 = 0;
        }
        if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v6 = 0;
        }
        if ( v5 || v6 )
        {
          v7 = "Maximized";
          if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 31LL) & 1) == 0 )
          {
            v7 = "Minimized";
          }
          WPP_RECORDER_AND_TRACE_SF_qs(
            WPP_GLOBAL_Control->Logger,
            v5,
            v6,
            gFullLog,
            5u,
            0x15u,
            0x19u,
            (GUID *)&WPP_96908661ae193f2a313f40ac3be36134_Traceguids,
            *(_QWORD *)this,
            v7);
        }
        WindowMargins::_anonymous_namespace_::GetWindowMargins(this, 0);
      }
    }
  }
}
