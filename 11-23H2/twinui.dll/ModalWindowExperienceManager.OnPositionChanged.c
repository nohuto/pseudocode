/*
 * XREFs of ?OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnFramePositionChanged@ModalExperienceDialog@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ModalWindowExperienceManager::OnPositionChanged(
        _RTL_CRITICAL_SECTION *this,
        struct IApplicationFrame *a2)
{
  int ViewInfoByFrame; // eax
  unsigned int v5; // ebx
  std::_Ref_count_base *v7; // rbx
  std::_Ref_count_base *v8[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  ModalExperienceDialog *v10; // [rsp+50h] [rbp+20h] BYREF
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+68h] [rbp+38h] BYREF

  *(_OWORD *)v8 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  wil::EnterCriticalSection(&lpCriticalSection, this + 5);
  ViewInfoByFrame = ModalWindowExperienceManager::_FindViewInfoByFrame(
                      (__int64)&this[-4].LockSemaphore,
                      (__int64)a2,
                      (__int64 *)v8);
  v5 = ViewInfoByFrame;
  if ( ViewInfoByFrame >= 0 )
  {
    v7 = v8[0];
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::operator=(&v11, (__int64 *)v8[0] + 1);
    Microsoft::WRL::ComPtr<ModalExperienceDialog>::operator=((__int64 *)&v10, (volatile int *)v7 + 14);
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    if ( v10 )
    {
      ModalExperienceDialog::OnFramePositionChanged(v10);
    }
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 96LL))(v11);
    }
    Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease((__int64 *)&v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    if ( v8[1] )
    {
      std::_Ref_count_base::_Decref(v8[1]);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1117LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfoByFrame);
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease((__int64 *)&v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)v8);
    return v5;
  }
}
