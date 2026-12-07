/*
 * XREFs of ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z
 * Callers:
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z
 *     ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z
 * Callees:
 *     ??1?$ComPtr@UIAppViewManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ
 *     ??4?$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _Init_thread_footer
 *     _Init_thread_header
 *     _lambda_3cbec7393ee10b9f4401c970f9c1e83d_::__lambda_3cbec7393ee10b9f4401c970f9c1e83d_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3cbec7393ee10b9f4401c970f9c1e83d__&_
 */

__int64 __fastcall ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(
        __int64 a1,
        _RTL_CRITICAL_SECTION *a2,
        int a3)
{
  unsigned int v5; // edi
  __int64 v7; // rbx
  __int64 v8; // r8
  unsigned int v9; // ebx
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // [rsp+20h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v17; // [rsp+50h] [rbp+20h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+68h] [rbp+38h] BYREF

  v5 = 0;
  v17 = 0LL;
  wil::EnterCriticalSection(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 336));
  Microsoft::WRL::ComPtr<IImmersiveLayout>::operator=(&v17, (__int64 *)(a1 + 312));
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  v7 = v17;
  if ( v17 )
  {
    lpCriticalSection = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&lpCriticalSection);
    v14 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v15 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
    v9 = 2;
    if ( a3 == 1 )
    {
      v9 = 66;
    }
    v10 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( dword_180555630 > *(_DWORD *)(v10 + 4) )
    {
      Init_thread_header(&dword_180555630, 4LL);
      if ( dword_180555630 == -1 )
      {
        dword_180553F70 = SHTaskPoolGetUniqueContext(v10);
        Init_thread_footer(&dword_180555630);
      }
    }
    v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_3cbec7393ee10b9f4401c970f9c1e83d____(v10, v9, v8, &v14);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2589LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
      lambda_3cbec7393ee10b9f4401c970f9c1e83d_::__lambda_3cbec7393ee10b9f4401c970f9c1e83d_(&v14);
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&lpCriticalSection);
      Microsoft::WRL::ComPtr<IAppViewManager>::~ComPtr<IAppViewManager>(&v17);
      return v12;
    }
    lambda_3cbec7393ee10b9f4401c970f9c1e83d_::__lambda_3cbec7393ee10b9f4401c970f9c1e83d_(&v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&lpCriticalSection);
  }
  else
  {
    v5 = -2147023728;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v17);
  return v5;
}
