/*
 * XREFs of ?DockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@IPEAUIAccessibilityDockingServiceCallback@@@Z @ 0x180120010
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180019308 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18011F9D8 (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ??1DockWindow@AccessibilityDockTelemetry@@QEAA@XZ @ 0x18011FB5C (--1DockWindow@AccessibilityDockTelemetry@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIAccessibilityDockingServiceCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAccessibilityDockingServiceCallback@@@Z @ 0x18011FC0C (--4-$ComPtr@UIAccessibilityDockingServiceCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAccessibilit.c)
 *     ?StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ @ 0x180120C48 (-StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180120EF8 (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 */

__int64 __fastcall CAccessibilityDock::DockWindow(
        CAccessibilityDock *this,
        HWND a2,
        __int64 a3,
        int a4,
        struct IAccessibilityDockingServiceCallback *a5)
{
  int v8; // edi
  bool v9; // zf
  char *v10; // rsi
  __int64 v11; // rcx
  char *v12; // r8
  __int64 v13; // r8
  _QWORD v15[40]; // [rsp+30h] [rbp-178h] BYREF
  _BYTE v16[16]; // [rsp+170h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_DockWindow_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"DockWindow");
  v15[0] = &AccessibilityDockTelemetry::DockWindow::`vftable';
  AccessibilityDockTelemetry::DockWindow::StartActivity((AccessibilityDockTelemetry::DockWindow *)v15);
  if ( *((HWND *)this + 5) != a2 )
  {
    v8 = -2147467259;
    goto LABEL_21;
  }
  v8 = 0;
  v9 = *((_DWORD *)this + 12) == a4;
  *((_DWORD *)this + 12) = a4;
  if ( v9 )
  {
LABEL_19:
    Microsoft::WRL::ComPtr<IAccessibilityDockingServiceCallback>::operator=((__int64 *)this + 7, (__int64)a5);
    goto LABEL_21;
  }
  if ( *((_DWORD *)this + 18) )
  {
    v10 = (char *)this - 104;
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 8) + 56LL))(
           *((_QWORD *)this + 8),
           2LL,
           (char *)this + 92);
    if ( v8 < 0 )
      goto LABEL_21;
    v10 = (char *)this - 104;
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 8) + 24LL))(
           *((_QWORD *)this + 8),
           2LL,
           ((unsigned __int64)this - 16) & -(__int64)(this != (CAccessibilityDock *)104),
           (char *)this + 72);
    if ( v8 < 0 )
      goto LABEL_21;
  }
  if ( *((_DWORD *)this + 22) )
    goto LABEL_17;
  v11 = *((_QWORD *)this + 10);
  if ( v11 )
  {
    if ( v10 )
      v12 = (char *)this - 16;
    else
      v12 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v11 + 24LL))(v11, 2LL, v12);
  }
  if ( v8 >= 0 )
  {
LABEL_17:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q_EventWriteTransfer(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&ImmersiveShell_LayoutManager_Invalidate,
        4LL);
    goto LABEL_19;
  }
LABEL_21:
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v15,
    (unsigned int)v8);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_DockWindow_Stop,
      v13,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  AccessibilityDockTelemetry::DockWindow::~DockWindow((AccessibilityDockTelemetry::DockWindow *)v15);
  return (unsigned int)v8;
}
