/*
 * XREFs of ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&_
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProjectionManager::_s_NotifyCallback(IUnknown *a1, unsigned int a2)
{
  __int64 v4; // rcx
  ProjectionManagerTelemetry *v5; // rax
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-8h]
  _FILETIME v10; // [rsp+50h] [rbp+20h] BYREF
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF
  IUnknown *v12; // [rsp+68h] [rbp+38h] BYREF

  if ( ProjectionManagerTelemetry::IsEnabled((__int64)a1) )
  {
    v5 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                         v4,
                                         (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v5,
      L"CProjectionManager::_s_NotifyCallback - calling Invoke on 0x%p with hrInvoke: 0x%x",
      a1,
      a2);
  }
  v11 = 0LL;
  v10.dwLowDateTime = 2;
  v12 = a1;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v11,
                     &v8);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v6);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              v6,
              &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
              &v12,
              &v10) >= 0 )
  {
    v8 = v11;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
    v9 = a2;
    Windows::Internal::ComTaskPool::QueueTask__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9____(v7, (__int64)&v8);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v11);
}
