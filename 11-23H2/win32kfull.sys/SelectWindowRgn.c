/*
 * XREFs of SelectWindowRgn
 * Callers:
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     NtUserSetWindowRgnEx
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 * Callees:
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?ClearClipRgnOrMaxClip@tagWND@@QEAAXXZ
 *     ?GetExplicitClipRgn@tagWND@@QEBAPEAUHRGN__@@XZ
 *     ?GetWindowCompositedDpi@@YAGPEBUtagWND@@@Z
 *     _IsTopLevelWindow
 *     DirtyVisRgnTrackers
 *     GreUpdateSpriteClipRgn
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall SelectWindowRgn(struct tagWND *a1, __int64 a2, int a3)
{
  bool v5; // bp
  __int64 v6; // r9
  __int64 MonitorRegionForDpi; // rdi
  char v8; // si
  Gre::Base *v9; // rcx
  __int64 v10; // rcx
  unsigned __int16 WindowCompositedDpi; // ax
  __int64 v12; // r9
  int v13; // r9d

  v5 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 168LL) != 0LL;
  if ( tagWND::GetExplicitClipRgn(a1) && v6 == 2 )
  {
    return;
  }
  MonitorRegionForDpi = 0LL;
  v8 = 1;
  if ( v6 != 1 )
  {
    MonitorRegionForDpi = v6;
  }
  SetOrClrWF(0, a1, 0x508u, 1);
  tagWND::ClearClipRgnOrMaxClip(a1);
  if ( MonitorRegionForDpi == 2 )
  {
    MonitorRegionForDpi = 0LL;
    if ( *(_DWORD *)*gpDispInfo > 1u )
    {
      v10 = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(v10 + 31) & 1) != 0 && (*(_BYTE *)(v10 + 19) & 0x40) != 0 )
      {
        if ( _MonitorFromWindowInternal(a1, 0, 0) )
        {
          WindowCompositedDpi = GetWindowCompositedDpi(a1);
          MonitorRegionForDpi = CreateMonitorRegionForDpi(v12, WindowCompositedDpi);
          if ( MonitorRegionForDpi )
          {
            SetOrClrWF(1, a1, 0x508u, 1);
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v8 = 0;
            }
            if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v8,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                v13,
                4u,
                8u,
                0x12u,
                (LPGUID)&WPP_ced9db26d4f8379a5445a6627e1760f8_Traceguids,
                a1);
            }
            goto LABEL_8;
          }
        }
      }
    }
LABEL_10:
    if ( !v5 )
    {
      return;
    }
    goto LABEL_11;
  }
  if ( !MonitorRegionForDpi )
  {
    goto LABEL_10;
  }
  GreOffsetRgn(
    MonitorRegionForDpi,
    *(unsigned int *)(*((_QWORD *)a1 + 5) + 88LL),
    *(unsigned int *)(*((_QWORD *)a1 + 5) + 92LL));
LABEL_8:
  GreSetRegionOwner(MonitorRegionForDpi, 0LL);
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 168LL) = MonitorRegionForDpi;
LABEL_11:
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    if ( IsTopLevelWindow((__int64)a1) && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0 )
    {
      GreUpdateSpriteClipRgn(v9, *(Gre::Base **)a1, MonitorRegionForDpi, a3);
    }
    DirtyVisRgnTrackers((__int64)a1);
  }
}
