/*
 * XREFs of ?ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ
 * Callers:
 *     ?OnApplicationViewChanged@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     CAsyncCallbackWithLambda__lambda_a6d13e69f30641531d997813b368784e___::Invoke
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearCachedAppView@ApplicationViewManagerVisibilityDebouncer@@AEAAXPEAUIApplicationView@@@Z
 *     ?GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VApplicationViewManagerVisibilityDebouncer@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UIApplicationViewVisibilityDebouncedNotificationServicePrivate@@UIApplicationViewVisibilityDebouncedNotificationService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIApplicationViewChangeListener@@UIApplicationViewCollection@@UIApplicationViewCollectionTestHook@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memmove_0
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5f803f865b4b07caa2d72f9fc7ffab60_____lambda_5f803f865b4b07caa2d72f9fc7ffab60___
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall ApplicationViewManagerVisibilityDebouncer::ProcessPendingNotifications(
        ApplicationViewManagerVisibilityDebouncer *this)
{
  ApplicationViewManagerVisibilityDebouncer *v1; // rdi
  ULONGLONG TickCount64; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // r14
  volatile int *v5; // rdx
  unsigned int v6; // r12d
  __int64 v7; // r13
  __int64 v8; // rsi
  struct IObjectArray *v9; // rbx
  int v10; // eax
  unsigned int v11; // ecx
  volatile signed __int32 *v12; // rbx
  struct IObjectArray **v13; // rdx
  struct IObjectArray *v14; // rsi
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // r14
  int v16; // eax
  volatile signed __int32 *v17; // rdi
  struct IObjectArray *v18; // rsi
  HRESULT (__stdcall *v19)(IObjectArray *, UINT, const IID *const, void **); // r14
  int v20; // eax
  __int64 v21; // rcx
  __int64 *v22; // rbx
  int v23; // esi
  int v25; // esi
  volatile int *v26; // rdx
  Microsoft::WRL::Details *v27; // rcx
  volatile signed __int32 **v28; // rax
  __int64 v29; // rbx
  volatile signed __int32 *v30; // rcx
  DWORD CurrentThreadId; // eax
  struct IObjectArray *v32; // [rsp+30h] [rbp-39h] BYREF
  ApplicationViewManagerVisibilityDebouncer *v33; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v34; // [rsp+40h] [rbp-29h]
  volatile signed __int32 *v35; // [rsp+48h] [rbp-21h] BYREF
  struct IObjectArray **v36; // [rsp+50h] [rbp-19h]
  int v37; // [rsp+58h] [rbp-11h]
  __int64 v38; // [rsp+60h] [rbp-9h]
  struct IObjectArray **v39; // [rsp+68h] [rbp-1h]
  volatile signed __int32 *v40; // [rsp+70h] [rbp+7h] BYREF
  unsigned int v41; // [rsp+78h] [rbp+Fh]
  __int64 v42[8]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  ApplicationViewManagerVisibilityDebouncer *v44; // [rsp+D0h] [rbp+67h] BYREF
  struct IObjectArray *v45; // [rsp+D8h] [rbp+6Fh] BYREF
  volatile signed __int32 *v46; // [rsp+E0h] [rbp+77h] BYREF

  v44 = this;
  v1 = this;
  v45 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v45);
  AgileRegistrationList::GetCallbackArray((RTL_SRWLOCK *)v1 + 15, &v45);
  if ( !*((_QWORD *)v1 + 10) )
  {
    goto LABEL_35;
  }
  while ( 1 )
  {
    TickCount64 = GetTickCount64();
    v3 = *((_QWORD *)v1 + 9);
    v4 = *(volatile signed __int32 **)v3;
    v46 = v4;
    v40 = v4;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v40);
    v6 = *(_DWORD *)(v3 + 8);
    v41 = v6;
    v7 = *(_QWORD *)(v3 + 16);
    v42[0] = v7;
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    }
    v8 = *(_QWORD *)(v3 + 24);
    v42[1] = v8;
    if ( v6 != 1 )
    {
      goto LABEL_5;
    }
    if ( TickCount64 < v8 + 50 )
    {
      break;
    }
    ApplicationViewManagerVisibilityDebouncer::ClearCachedAppView((RTL_SRWLOCK *)v1, (struct IUnknown *)v4);
LABEL_5:
    v9 = v45;
    v32 = v45;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v32);
    LODWORD(v33) = 0;
    v10 = ((__int64 (__fastcall *)(struct IObjectArray *, ApplicationViewManagerVisibilityDebouncer **))v9->lpVtbl->GetCount)(
            v9,
            &v33);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        16LL,
        (__int64)"desktop\\internal\\shell\\inc\\private\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)v10);
    }
    v11 = 0;
    v34 = 0;
    v12 = 0LL;
    v35 = 0LL;
    v13 = &v32;
    v36 = &v32;
    if ( (_DWORD)v33 )
    {
      while ( 1 )
      {
        v14 = *v13;
        GetAt = (*v13)->lpVtbl->GetAt;
        if ( v12 )
        {
          v35 = 0LL;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
          v11 = v34;
        }
        v16 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, volatile signed __int32 **))GetAt)(
                v14,
                v11,
                &GUID_727f9e97_76ee_497b_a942_b6371328485c,
                &v35);
        if ( v16 >= 0 )
        {
          break;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          53LL,
          (__int64)"desktop\\internal\\shell\\inc\\private\\ObjectArrayAdapter.h",
          (const char *)(unsigned int)v16);
        v11 = v34 + 1;
        v34 = v11;
        v13 = v36;
        v12 = v35;
        if ( v11 >= *((_DWORD *)v36 + 2) )
        {
          goto LABEL_12;
        }
      }
      v13 = v36;
      v12 = v35;
      v11 = v34;
    }
LABEL_12:
    v37 = (int)v33;
    v38 = 0LL;
    v39 = &v32;
    v17 = v46;
LABEL_13:
    while ( v11 != v37 || v13 != v39 )
    {
      v46 = v12;
      if ( v12 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
      }
      (*(void (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *, _QWORD, __int64))(*(_QWORD *)v12 + 24LL))(
        v12,
        v17,
        v6,
        v7);
      if ( v12 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      v11 = ++v34;
      v12 = v35;
      if ( v35 )
      {
        v35 = 0LL;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
        v12 = v35;
        v11 = v34;
      }
      v13 = v36;
      if ( v11 < *((_DWORD *)v36 + 2) )
      {
        while ( 1 )
        {
          v18 = *v13;
          v19 = (*v13)->lpVtbl->GetAt;
          if ( v12 )
          {
            v35 = 0LL;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
            v11 = v34;
          }
          v20 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, volatile signed __int32 **))v19)(
                  v18,
                  v11,
                  &GUID_727f9e97_76ee_497b_a942_b6371328485c,
                  &v35);
          if ( v20 >= 0 )
          {
            break;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            53LL,
            (__int64)"desktop\\internal\\shell\\inc\\private\\ObjectArrayAdapter.h",
            (const char *)(unsigned int)v20);
          v11 = v34 + 1;
          v34 = v11;
          v13 = v36;
          v12 = v35;
          if ( v11 >= *((_DWORD *)v36 + 2) )
          {
            goto LABEL_13;
          }
        }
        v13 = v36;
        v12 = v35;
        v11 = v34;
      }
    }
    v21 = v38;
    v1 = v44;
    if ( v38 )
    {
      v38 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      v12 = v35;
    }
    if ( v12 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v32);
    if ( *((_QWORD *)v1 + 10) )
    {
      v22 = (__int64 *)*((_QWORD *)v1 + 9);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v22 + 2);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v22);
      if ( *((_QWORD *)v1 + 10) != 1LL )
      {
        memmove_0(*((void **)v1 + 9), (const void *)(*((_QWORD *)v1 + 9) + 32LL), 32 * (*((_QWORD *)v1 + 10) - 1LL));
      }
      --*((_QWORD *)v1 + 10);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v42);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v40);
    if ( !*((_QWORD *)v1 + 10) )
    {
      goto LABEL_35;
    }
  }
  if ( *((_QWORD *)v1 + 22) )
  {
LABEL_47:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v42);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v40);
LABEL_35:
    v23 = 0;
    goto LABEL_36;
  }
  v25 = v8 - TickCount64;
  v46 = (volatile signed __int32 *)v1;
  Microsoft::WRL::Details::SafeUnknownIncrementReference(
    (ApplicationViewManagerVisibilityDebouncer *)((char *)v1 + 68),
    v5);
  v32 = (struct IObjectArray *)v1;
  v33 = v1;
  Microsoft::WRL::Details::SafeUnknownIncrementReference(v27, v26);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v1 + 22);
  v28 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5f803f865b4b07caa2d72f9fc7ffab60_____lambda_5f803f865b4b07caa2d72f9fc7ffab60___(
          (volatile signed __int32 **)&v44,
          &v32);
  v29 = (__int64)*v28;
  *v28 = 0LL;
  v30 = (volatile signed __int32 *)v44;
  if ( v44 )
  {
    v44 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v30);
  }
  CurrentThreadId = GetCurrentThreadId();
  v23 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, (unsigned int)(v25 + 50), v29, (__int64)v1 + 176);
  if ( v29 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  if ( v33 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IApplicationViewVisibilityDebouncedNotificationServicePrivate,IApplicationViewVisibilityDebouncedNotificationService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IApplicationViewChangeListener,IApplicationViewCollection,IApplicationViewCollectionTestHook,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v33);
  }
  if ( v23 >= 0 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IApplicationViewVisibilityDebouncedNotificationServicePrivate,IApplicationViewVisibilityDebouncedNotificationService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IApplicationViewChangeListener,IApplicationViewCollection,IApplicationViewCollectionTestHook,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v1);
    goto LABEL_47;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    296LL,
    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanagervisibilitydebouncer.cpp",
    (const char *)(unsigned int)v23);
  Microsoft::WRL::ComPtr<ApplicationViewManagerVisibilityDebouncer>::InternalRelease(&v46);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v42);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v40);
LABEL_36:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v45);
  return (unsigned int)v23;
}
