/*
 * XREFs of ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x180365630
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     ?_InitializeUIThread@CSettingsFlow@@IEAAJXZ @ 0x18008E5F0 (-_InitializeUIThread@CSettingsFlow@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800FFFE4 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___ @ 0x180364E5C (UIThreadInvoker--InvokeAsync__lambda_4b52c297514503922703149595c959d6___.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803651C4 (-AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSettingsFlow::Show(
        RTL_SRWLOCK *this,
        struct IImmersiveMonitor *a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  int v5; // r13d
  int v8; // ebx
  CAgileObjectContainer *Ptr; // rbx
  const struct _GUID *v10; // rdx
  PVOID v11; // rax
  __int64 *v12; // rbx
  HWND *v13; // rbx
  __int64 v14; // r8
  struct IImmersiveMonitor *v16; // [rsp+38h] [rbp-29h] BYREF
  __int64 v17; // [rsp+40h] [rbp-21h] BYREF
  void *v18; // [rsp+48h] [rbp-19h] BYREF
  PVOID v19; // [rsp+50h] [rbp-11h] BYREF
  RTL_SRWLOCK *v20; // [rsp+58h] [rbp-9h] BYREF
  __int64 v21; // [rsp+60h] [rbp-1h] BYREF
  struct IImmersiveMonitor *v22; // [rsp+68h] [rbp+7h] BYREF
  int v23; // [rsp+70h] [rbp+Fh]
  unsigned __int16 *v24; // [rsp+78h] [rbp+17h]
  _QWORD v25[2]; // [rsp+80h] [rbp+1Fh] BYREF

  v5 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsFlow_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v25);
  AcquireSRWLockExclusive(this + 2);
  if ( this[3].Ptr || (v8 = CSettingsFlow::_InitializeUIThread((CSettingsFlow *)&this[-11]), v8 >= 0) )
  {
    v18 = 0LL;
    Ptr = (CAgileObjectContainer *)this[6].Ptr;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    v8 = CAgileObjectContainer::AutoQueryInterface(Ptr, v10, &v18);
    if ( v8 >= 0 )
    {
      v17 = 0LL;
      v11 = this[-9].Ptr;
      LODWORD(v16) = 2;
      v19 = v11;
      v12 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                          (__int64)&v17,
                          v25);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v12);
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             v12,
             (__int64)&GUID_00000000_0000_0000_c000_000000000046,
             &v19,
             (unsigned int *)&v16);
      if ( v8 >= 0 )
      {
        v16 = a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
        v13 = (HWND *)this[3].Ptr;
        v20 = this - 11;
        v21 = v17;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v21);
        v22 = a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v22);
        v23 = v5;
        v24 = a4;
        v8 = UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___(v13, (__int64)&v20);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v22);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v21);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v16);
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v17);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  }
  ReleaseSRWLockExclusive(this + 2);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsFlow_Stop,
      v14,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v25);
  return (unsigned int)v8;
}
