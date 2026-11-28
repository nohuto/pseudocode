/*
 * XREFs of ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802D7580
 * Callers:
 *     ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180019610 (-WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1802D5698 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800161F4 (--4-$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800196D4 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _Init_thread_footer @ 0x18009C5A0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C610 (_Init_thread_header.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3cbec7393ee10b9f4401c970f9c1e83d__&_ @ 0x1800BFA5C (Windows--Internal--ComTaskPool--QueueTask__lambda_3cbec7393ee10b9f4401c970f9c1e83d__-_.c)
 *     _lambda_3cbec7393ee10b9f4401c970f9c1e83d_::__lambda_3cbec7393ee10b9f4401c970f9c1e83d_ @ 0x1800BFE3C (_lambda_3cbec7393ee10b9f4401c970f9c1e83d_--__lambda_3cbec7393ee10b9f4401c970f9c1e83d_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1801460A8 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIAppViewManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18014D984 (--1-$ComPtr@UIAppViewManager@@@WRL@Microsoft@@QEAA@XZ.c)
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
    LeaveCriticalSection(lpCriticalSection);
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
      v9 = 66;
    v10 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( dword_180555630 > *(_DWORD *)(v10 + 4) )
    {
      Init_thread_header(&dword_180555630);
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
        (void *)0xA1D,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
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
