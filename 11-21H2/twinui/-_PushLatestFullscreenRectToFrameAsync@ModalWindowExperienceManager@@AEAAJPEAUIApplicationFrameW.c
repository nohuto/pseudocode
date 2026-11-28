/*
 * XREFs of ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802BF4D0
 * Callers:
 *     ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180099170 (-WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1802BD784 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000B598 (--4-$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180065900 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1-LeaveCriticalSe.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _Init_thread_footer @ 0x1800AABEC (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AAC5C (_Init_thread_header.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_74f8a39bf29c5a4f272734fe9df91109__&_ @ 0x1800B6868 (Windows--Internal--ComTaskPool--QueueTask__lambda_74f8a39bf29c5a4f272734fe9df91109__-_.c)
 *     _lambda_74f8a39bf29c5a4f272734fe9df91109_::__lambda_74f8a39bf29c5a4f272734fe9df91109_ @ 0x1800B6A78 (_lambda_74f8a39bf29c5a4f272734fe9df91109_--__lambda_74f8a39bf29c5a4f272734fe9df91109_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(
        __int64 a1,
        _RTL_CRITICAL_SECTION *a2,
        int a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  _QWORD *v7; // rbx
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // r8
  unsigned int v11; // ebx
  __int64 v12; // rcx
  int v13; // eax
  _QWORD *v15; // [rsp+20h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  _QWORD *v18; // [rsp+50h] [rbp+20h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+68h] [rbp+38h] BYREF

  v18 = 0LL;
  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 336);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 336));
  v19 = v3;
  Microsoft::WRL::ComPtr<IImmersiveLayout>::operator=((__int64 *)&v18, (__int64 *)(a1 + 312));
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v19);
  v7 = v18;
  if ( v18 )
  {
    v19 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v19);
    v9 = *v7;
    v15 = v7;
    (*(void (__fastcall **)(_QWORD *))(v9 + 8))(v7);
    v16 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
    v11 = 2;
    if ( a3 == 1 )
      v11 = 66;
    v12 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( dword_1805578D4 > *(_DWORD *)(v12 + 4) )
    {
      Init_thread_header(&dword_1805578D4);
      if ( dword_1805578D4 == -1 )
      {
        dword_180556030 = SHTaskPoolGetUniqueContext(v12);
        Init_thread_footer(&dword_1805578D4);
      }
    }
    v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_74f8a39bf29c5a4f272734fe9df91109____(
            v12,
            v11,
            v10,
            (__int64 *)&v15);
    v8 = v13;
    if ( v13 >= 0 )
      v8 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9D0,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
    lambda_74f8a39bf29c5a4f272734fe9df91109_::__lambda_74f8a39bf29c5a4f272734fe9df91109_((__int64 *)&v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  }
  else
  {
    v8 = -2147023728;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v18);
  return v8;
}
