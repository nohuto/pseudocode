/*
 * XREFs of ?v_SetCloak@CWin32ApplicationView@@EEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CloakTypeChange@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAW4APPLICATION_VIEW_CLOAK_TYPE@@@ApplicationViewTraceLogging@ApplicationViewManagement@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAW4APPLICATION_VIEW_CLOAK_TYPE@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GatherWindows@?$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManagement@@@ApplicationViewManagement@@QEAAJPEAUHWND__@@@Z
 *     ?GetViewId@CWin32ApplicationView@@UEAAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?ValidateGatheredWindows@?$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManagement@@@ApplicationViewManagement@@QEAAJPEAUHWND__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_807778e6719fb664354e7e91ff2b2b86___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CWin32ApplicationView::v_SetCloak(__int64 a1, int a2, int a3)
{
  RTL_SRWLOCK *v6; // r12
  int v7; // edi
  unsigned int v8; // esi
  int v9; // r14d
  unsigned __int16 *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rdi
  volatile int *v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r15
  HWND v16; // rax
  __int64 (__fastcall *v17)(__int64, __int64, bool, __int64); // rdi
  __int64 v18; // rax
  int v19; // eax
  unsigned int v20; // edi
  HWND v21; // rax
  HWND v22; // r13
  _QWORD *v23; // rdi
  __int64 v24; // r13
  HWND v26; // rax
  int v27; // edi
  _QWORD v28[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v29; // [rsp+40h] [rbp-20h] BYREF
  __int64 v30; // [rsp+48h] [rbp-18h]
  __int64 v31; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v33; // [rsp+90h] [rbp+30h] BYREF

  v6 = (RTL_SRWLOCK *)(a1 + 48);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 48));
  v33 = (__int64)v6;
  v7 = *(_DWORD *)(a1 + 264);
  v8 = 0;
  if ( a3 )
  {
    v9 = a2 | v7;
  }
  else
  {
    v9 = ~a2 & v7;
  }
  *(_DWORD *)(a1 + 264) = v9;
  v10 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( v7 != v9 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    v30 = -1LL;
    v31 = -1LL;
    if ( (int)CWin32ApplicationView::GetViewId((CWin32ApplicationView *)(a1 + 16), &v29) >= 0 )
    {
      v28[0] = &v29;
      v28[1] = a1;
      GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_807778e6719fb664354e7e91ff2b2b86___((__int64)v28);
      ApplicationViewManagement::ApplicationViewTraceLogging::CloakTypeChange<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,enum APPLICATION_VIEW_CLOAK_TYPE &>(
        (_RTL_RUN_ONCE **)&v29,
        (int *)(a1 + 264));
    }
    v10 = v29;
  }
  if ( v10 )
  {
    CoTaskMemFree(v10);
    v29 = 0LL;
  }
  v30 = 0LL;
  v31 = 0LL;
  if ( v6 )
  {
    ReleaseSRWLockExclusive(v6);
  }
  if ( (v9 != 0) == (v7 != 0) && v9 )
  {
    return 0LL;
  }
  v11 = 0LL;
  v33 = 0LL;
  v12 = 0LL;
  AcquireSRWLockShared(&GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::_s_lock);
  if ( GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::_s_pGlobals )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(
      (Microsoft::WRL::Details *)(GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::_s_pGlobals + 36),
      v13);
    v12 = v14;
  }
  ReleaseSRWLockShared(&GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::_s_lock);
  if ( v12 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(v12 + 48) + 744LL);
    if ( v11 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL))(*(_QWORD *)(*(_QWORD *)(v12 + 48) + 744LL));
    }
    v33 = v11;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v12);
  }
  if ( v11 )
  {
    v15 = a1 + 232;
    v16 = (HWND)(*(__int64 (**)(void))(**(_QWORD **)(a1 + 216) + 24LL))();
    if ( v9 )
    {
      ApplicationViewManagement::ToolWindowGathererTemplated<ApplicationViewManagement::AssociatedWindowWin32Calls>::GatherWindows(
        (_QWORD *)(a1 + 232),
        v16);
    }
    else
    {
      ApplicationViewManagement::ToolWindowGathererTemplated<ApplicationViewManagement::AssociatedWindowWin32Calls>::ValidateGatheredWindows(
        (_QWORD *)(a1 + 232),
        v16);
    }
    v17 = *(__int64 (__fastcall **)(__int64, __int64, bool, __int64))(*(_QWORD *)v11 + 24LL);
    v18 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 216) + 24LL))(*(_QWORD *)(a1 + 216));
    v19 = v17(v11, v18, v9 != 0, 1LL);
    v20 = v19;
    if ( v19 == -2147024809 )
    {
      if ( !v9 )
      {
        v26 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 216) + 24LL))(*(_QWORD *)(a1 + 216));
        if ( GetWindow(v26, 4u) )
        {
          if ( *(_QWORD *)(a1 + 240) )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              319LL,
              (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
              (const char *)0x80070057LL);
          }
          goto LABEL_43;
        }
      }
    }
    else
    {
      if ( v19 >= 0 )
      {
        v21 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 216) + 24LL))(*(_QWORD *)(a1 + 216));
        v22 = GhostWindowFromHungWindow(v21);
        if ( v22 )
        {
          v27 = (*(__int64 (__fastcall **)(__int64, HWND, bool, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, v22, v9 != 0, 0LL);
          if ( (v27 != -2147024809 || v9 || !GetWindow(v22, 4u)) && v27 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              346LL,
              (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
              (const char *)(unsigned int)v27);
          }
        }
        v23 = *(_QWORD **)v15;
        v24 = *(_QWORD *)v15 + 8LL * *(_QWORD *)(v15 + 8);
        while ( v23 != (_QWORD *)v24 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, bool, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, *v23++, v9 != 0, 0LL);
        }
        if ( !v9 )
        {
          if ( *(_QWORD *)v15 )
          {
            CoTaskMemFree(*(LPVOID *)v15);
            *(_QWORD *)v15 = 0LL;
          }
          *(_QWORD *)(v15 + 8) = 0LL;
          *(_QWORD *)(v15 + 24) = 0LL;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        return 0LL;
      }
      if ( v19 == -2147024890 )
      {
        v8 = -2147024890;
        goto LABEL_43;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      325LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)v20);
    v8 = v20;
    goto LABEL_43;
  }
  v8 = -2147024884;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    279LL,
    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
    (const char *)0x8007000CLL);
LABEL_43:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v33);
  return v8;
}
