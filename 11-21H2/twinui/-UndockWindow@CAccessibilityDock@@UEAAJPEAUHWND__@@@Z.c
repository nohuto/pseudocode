/*
 * XREFs of ?UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z @ 0x1801218F0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18011F9D8 (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ??1UndockWindow@AccessibilityDockTelemetry@@QEAA@XZ @ 0x18011FBE0 (--1UndockWindow@AccessibilityDockTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@UndockWindow@AccessibilityDockTelemetry@@QEAAXXZ @ 0x180120E4C (-StartActivity@UndockWindow@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180120EF8 (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x180121A2C (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 *     ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z @ 0x180121D4C (-_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CAccessibilityDock::UndockWindow(CAccessibilityDock *this, HWND a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  _QWORD v9[40]; // [rsp+30h] [rbp-168h] BYREF
  _BYTE v10[16]; // [rsp+170h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_UndockWindow_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v9,
    (__int64)"UndockWindow");
  v9[0] = &AccessibilityDockTelemetry::UndockWindow::`vftable';
  AccessibilityDockTelemetry::UndockWindow::StartActivity((AccessibilityDockTelemetry::UndockWindow *)v9);
  v5 = CAccessibilityDock::_s_WindowBelongsToCallingProcess(a2);
  if ( v5 >= 0 )
  {
    if ( *((HWND *)this + 5) == a2 )
    {
      v5 = 0;
      CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)((char *)this - 104));
      v6 = *((_QWORD *)this + 7);
      if ( v6 )
      {
        *((_QWORD *)this + 7) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    else
    {
      v5 = -2147023496;
    }
  }
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v9,
    v5);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_UndockWindow_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  AccessibilityDockTelemetry::UndockWindow::~UndockWindow((AccessibilityDockTelemetry::UndockWindow *)v9);
  return (unsigned int)v5;
}
