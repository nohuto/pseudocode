/*
 * XREFs of ??1ViewInfoAuto@@QEAA@XZ @ 0x1802CE26C
 * Callers:
 *     ??_GViewInfoAuto@@QEAAPEAXI@Z @ 0x1802CE940 (--_GViewInfoAuto@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18005E434 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x180111424 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1801119A4 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18022FCAC (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 */

void __fastcall ViewInfoAuto::~ViewInfoAuto(ViewInfoAuto *this)
{
  __int64 v2; // rcx
  ModalExperienceManagerTelemetry *v3; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)this )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)this) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v2,
        (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v3,
        L"ModalExperienceManager remove_ClientWindowReadyForPresentationChanged.");
    }
    v4 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this,
                &v4) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 88LL))(v4, *((_QWORD *)this + 3));
      *((_QWORD *)this + 3) = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  }
  ViewInfo::~ViewInfo(this);
}
