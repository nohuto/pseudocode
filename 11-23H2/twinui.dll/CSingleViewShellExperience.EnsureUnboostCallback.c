/*
 * XREFs of ?EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ
 * Callers:
 *     ?BoostPriority@CSingleViewShellExperience@@QEAAXW4PriorityBoostReason@1@@Z
 * Callees:
 *     ??$AsAgile@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@YAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAVAgileRef@01@@Z
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_01e36ce14ec0819db01b791ce79c1b63_::__lambda_01e36ce14ec0819db01b791ce79c1b63_
 *     Microsoft::WRL::Callback_Windows::Foundation::IEventHandler_IInspectable_____lambda_01e36ce14ec0819db01b791ce79c1b63___
 */

__int64 __fastcall CSingleViewShellExperience::EnsureUnboostCallback(CSingleViewShellExperience *this)
{
  __int64 *v1; // rdi
  IUnknown *v3; // rbx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 *v7; // rax
  int v8; // eax
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IUnknown *pUnk; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v13; // [rsp+48h] [rbp+10h] BYREF

  v1 = (__int64 *)((char *)this + 152);
  if ( !*((_QWORD *)this + 19) )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)v10, (CSingleViewShellExperience *)((char *)this + 96));
    v10[1] = (__int64)this;
    Microsoft::WRL::Callback_Windows::Foundation::IEventHandler_IInspectable_____lambda_01e36ce14ec0819db01b791ce79c1b63___(
      (__int64 *)&pUnk,
      v10);
    lambda_01e36ce14ec0819db01b791ce79c1b63_::__lambda_01e36ce14ec0819db01b791ce79c1b63_(v10);
    v3 = pUnk;
    if ( !pUnk )
    {
      v4 = -2147024882;
      v5 = 1126LL;
      v6 = 2147942414LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)v6);
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&pUnk);
      return v4;
    }
    v13 = v1;
    v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v13);
    v8 = Microsoft::WRL::AsAgile<Windows::Foundation::IEventHandler<IInspectable *>>(v3, (IAgileReference **)v7);
    v4 = v8;
    if ( v8 < 0 )
    {
      v6 = (unsigned int)v8;
      v5 = 1127LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  }
  return 0LL;
}
