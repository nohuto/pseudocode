/*
 * XREFs of ?GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z @ 0x18014E0D0
 * Callers:
 *     ?ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z @ 0x18014E860 (-ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18014D868 (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ??1GetAvailableSize@AccessibilityDockTelemetry@@QEAA@XZ @ 0x18014DA20 (--1GetAvailableSize@AccessibilityDockTelemetry@@QEAA@XZ.c)
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x18014E318 (-IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QEAAXXZ @ 0x18014EB0C (-StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18014ECF8 (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?_EnsureLayoutManager@CAccessibilityDock@@AEAAJXZ @ 0x18014F8C0 (-_EnsureLayoutManager@CAccessibilityDock@@AEAAJXZ.c)
 */

__int64 __fastcall CAccessibilityDock::GetAvailableSize(
        IUnknown **this,
        HMONITOR a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int64 v8; // r8
  HRESULT ScaleFactor; // ebx
  unsigned int v10; // r9d
  unsigned __int32 v11; // edx
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  enum DEVICE_SCALE_FACTOR v14; // [rsp+38h] [rbp-C8h] BYREF
  HMONITOR v15[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v16[40]; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+190h] [rbp+90h] BYREF
  int v18; // [rsp+194h] [rbp+94h]
  int v19; // [rsp+198h] [rbp+98h]
  int v20; // [rsp+19Ch] [rbp+9Ch]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_GetAvailableSize_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v17);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"GetAvailableSize");
  v16[0] = &AccessibilityDockTelemetry::GetAvailableSize::`vftable';
  AccessibilityDockTelemetry::GetAvailableSize::StartActivity((AccessibilityDockTelemetry::GetAvailableSize *)v16);
  if ( a4 && a3 )
  {
    *a4 = 0;
    *a3 = 0;
    ScaleFactor = CAccessibilityDock::_EnsureLayoutManager((CAccessibilityDock *)(this - 13));
    if ( ScaleFactor < 0 )
      goto LABEL_16;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
    ScaleFactor = IUnknown_QueryService(
                    this[8],
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &ppvOut);
    if ( ScaleFactor < 0 )
      goto LABEL_14;
    ScaleFactor = (*(__int64 (__fastcall **)(void *, HMONITOR *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, v15);
    if ( ScaleFactor < 0 )
      goto LABEL_14;
    if ( v15[0] != a2 )
      goto LABEL_13;
    ScaleFactor = ((__int64 (__fastcall *)(IUnknown *, __int64, int *))this[8]->__vftable[2].AddRef)(this[8], 2LL, &v17);
    if ( ScaleFactor < 0 )
      goto LABEL_14;
    ScaleFactor = IUnknown_GetScaleFactor((IUnknown *)ppvOut, &v14);
    if ( ScaleFactor < 0 )
      goto LABEL_14;
    v10 = v19 - v17;
    v11 = v14 * (v19 - v17 < (unsigned int)(v20 - v18) ? 1024 : 768) / 100;
    if ( v20 - v18 > v11 )
    {
      *a4 = v20 - v18 - v11;
      *a3 = v10;
    }
    else
    {
LABEL_13:
      ScaleFactor = -2144927184;
    }
LABEL_14:
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_16;
  }
  ScaleFactor = -2147024809;
LABEL_16:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_GetAvailableSize_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v17);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v16,
    (unsigned int)ScaleFactor);
  AccessibilityDockTelemetry::GetAvailableSize::~GetAvailableSize((AccessibilityDockTelemetry::GetAvailableSize *)v16);
  return (unsigned int)ScaleFactor;
}
