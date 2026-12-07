/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_4eb51ed923c3c5026d1aa1b932d3fcbb___1_long_::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ?_ContinueSwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@VSwitchAsyncWorker@CAppViewManagerTelemetry@@PEAUIAsyncCallback@@@Z
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IAsyncCallback::___long__::DelegateInvokeHelper_IAsyncCallback__lambda_4eb51ed923c3c5026d1aa1b932d3fcbb___1_long_::Invoke(
        __int64 a1)
{
  struct Windows::Foundation::Collections::IPropertySet *v2; // rsi
  struct IAsyncCallback *v3; // rbx
  signed int v4; // eax
  unsigned int v5; // ebx
  _QWORD v7[40]; // [rsp+30h] [rbp-148h] BYREF

  *(_BYTE *)(a1 + 688) = 0;
  v2 = *(struct Windows::Foundation::Collections::IPropertySet **)(a1 + 16);
  v3 = *(struct IAsyncCallback **)(a1 + 696);
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v7,
    a1 + 48);
  v4 = CAppViewManager::_ContinueSwitchAsyncWorker(
         v2,
         *(HWND *)(a1 + 24),
         *(HWND *)(a1 + 32),
         *(_DWORD *)(a1 + 40),
         (CAppViewManagerTelemetry::SwitchAsyncWorker *)v7,
         v3,
         (__int64)&CAppViewManagerTelemetry::SwitchAsyncWorker::`vftable');
  v5 = v4;
  if ( v4 < 0 )
  {
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v4);
  }
  return v5;
}
