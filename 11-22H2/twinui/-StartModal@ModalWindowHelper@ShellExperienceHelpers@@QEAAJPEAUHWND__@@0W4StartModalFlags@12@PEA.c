/*
 * XREFs of ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x180244778
 * Callers:
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z @ 0x1800B5254 (-PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Inte.c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802D0CE0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180107A50 (--$GetActivationFactory@V-$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Micro.c)
 *     ??$_MakeAndInitializeOnSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIProxyModalWindow@23@V_lambda_61fd4f69aa985a029e743ea4305f110e_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIProxyModalWindow@1ShellExperienceHelpers@@AEBV_lambda_61fd4f69aa985a029e743ea4305f110e_@@@Z @ 0x180240A68 (--$_MakeAndInitializeOnSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIProxyModal.c)
 *     ?FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z @ 0x1802417C0 (-FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18024311C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@details.c)
 *     ?SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAA_NPEAUIPrivilegedForegroundOperations@@PEAUHWND__@@@Z @ 0x180243868 (-SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAA_NPEAU.c)
 *     ?SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z @ 0x1802439AC (-SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z.c)
 */

__int64 __fastcall ShellExperienceHelpers::ModalWindowHelper::StartModal(
        __int64 *a1,
        HWND a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        struct IPrivilegedForegroundOperations *a6)
{
  char v6; // r14
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, __int64 *); // rdi
  _QWORD *v14; // r12
  int v16; // eax
  HWND v17; // r8
  __int64 v18; // rcx
  unsigned int UniqueContext; // eax
  int v20; // ecx
  HWND v21; // r8
  HWND ForegroundWindow; // rax
  HWND v23; // rcx
  __int64 v24; // rdx
  DWORD WindowThreadProcessId; // ebx
  HWND Ancestor; // rbx
  HWND v27; // rax
  HWND hWndInsertAfter; // [rsp+40h] [rbp-39h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-31h] BYREF
  __int64 v30; // [rsp+50h] [rbp-29h] BYREF
  struct IPrivilegedForegroundOperations *v31; // [rsp+58h] [rbp-21h] BYREF
  HSTRING_HEADER hwnd; // [rsp+60h] [rbp-19h] BYREF
  __int64 v33; // [rsp+78h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  v6 = a4;
  hWnd = a2;
  hWndInsertAfter = (HWND)a3;
  v31 = a6;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( (v6 & 1) == 0 )
  {
    v30 = 0LL;
    v33 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hwnd,
      L"Windows.Internal.Shell.Popups.PopupClient",
      0x2Au,
      0x29u);
    v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics>>(
           v33,
           &v30);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 264LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\twinui\\ExperienceManagers\\inc\\ModalWindowHelpers.h",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      return (unsigned int)v10;
    }
    v12 = v30;
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v30 + 56LL);
    v14 = a1 + 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
    v9 = v13(v12, (unsigned int)hWndInsertAfter, a1 + 1);
    v10 = v9;
    if ( v9 != -2147024891 )
    {
      if ( v9 < 0 )
      {
        v11 = 271LL;
        goto LABEL_9;
      }
      v9 = (*(__int64 (__fastcall **)(_QWORD, HSTRING_HEADER *))(*(_QWORD *)*v14 + 72LL))(*v14, &hwnd);
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = 274LL;
        goto LABEL_9;
      }
      if ( *(_DWORD *)&hwnd.Reserved.Reserved2[4] )
        hWndInsertAfter = GetAncestor((HWND)*(unsigned int *)&hwnd.Reserved.Reserved2[4], 2u);
      v16 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 56LL))(*v14);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x11C,
          (int)"shell\\twinui\\ExperienceManagers\\inc\\ModalWindowHelpers.h",
          (const char *)(unsigned int)v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  }
  if ( !(unsigned int)IsShellManagedWindow(hWnd) || (unsigned int)IsShellManagedWindow(hWndInsertAfter) )
  {
    if ( a5 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, HWND, HWND))(*(_QWORD *)a5 + 24LL))(a5, hWnd, hWndInsertAfter);
      if ( v10 < 0 )
      {
        v24 = 325LL;
        goto LABEL_28;
      }
    }
    else
    {
      v10 = ShellExperienceHelpers::SetWindowOwner(hWnd, hWndInsertAfter, v17);
      if ( v10 < 0 )
      {
        v24 = 329LL;
        goto LABEL_28;
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
    hwnd.Reserved.Reserved1 = &hWnd;
    *(_QWORD *)&hwnd.Reserved.Reserved2[8] = &hWndInsertAfter;
    *(_QWORD *)&hwnd.Reserved.Reserved2[16] = &v31;
    UniqueContext = SHTaskPoolGetUniqueContext(v18);
    v10 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::IProxyModalWindow,_lambda_61fd4f69aa985a029e743ea4305f110e_>(
            v20,
            UniqueContext,
            (void **)a1,
            (__int64)&hwnd);
    if ( v10 == -2147024891 )
    {
      SetWindowPos(hWnd, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
      *((_BYTE *)a1 + 41) = 1;
      goto LABEL_20;
    }
    if ( v10 < 0 )
    {
      v24 = 311LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (int)"shell\\twinui\\ExperienceManagers\\inc\\ModalWindowHelpers.h",
        (const char *)(unsigned int)v10);
      return (unsigned int)v10;
    }
    ShellExperienceHelpers::FixRelativeZOrderingBeforeOwnership(hWnd, hWndInsertAfter, v21);
  }
LABEL_20:
  if ( (v6 & 8) != 0 )
    goto LABEL_40;
  ForegroundWindow = GetForegroundWindow();
  if ( (v6 & 2) != 0 )
  {
    if ( ForegroundWindow )
    {
      WindowThreadProcessId = GetWindowThreadProcessId(ForegroundWindow, 0LL);
      if ( WindowThreadProcessId == GetWindowThreadProcessId(hWndInsertAfter, 0LL) )
        goto LABEL_39;
    }
    else if ( (v6 & 4) != 0 )
    {
      goto LABEL_39;
    }
LABEL_40:
    v23 = hWndInsertAfter;
    goto LABEL_41;
  }
  v23 = hWndInsertAfter;
  if ( ForegroundWindow != hWndInsertAfter && (ForegroundWindow || (v6 & 4) == 0) )
  {
LABEL_41:
    Ancestor = GetAncestor(v23, 3u);
    v27 = GetForegroundWindow();
    if ( Ancestor != GetAncestor(v27, 3u) )
      FlashWindow(Ancestor, 1);
    goto LABEL_43;
  }
LABEL_39:
  if ( !ShellExperienceHelpers::ModalWindowHelper::SetForegroundWindowWithPrivilegedOperation(
          (ShellExperienceHelpers::ModalWindowHelper *)v23,
          v31,
          hWnd) )
    goto LABEL_40;
LABEL_43:
  if ( *a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 32LL))(*a1);
  SetPropW(hWndInsertAfter, L"ModalExperienceWindowProp", hWnd);
  *((_BYTE *)a1 + 40) = 0;
  if ( (v6 & 8) == 0 )
    *((_BYTE *)a1 + 40) = !EnableWindow(hWndInsertAfter, 0);
  a1[2] = (__int64)hWnd;
  a1[4] = (__int64)hWndInsertAfter;
  a1[3] = a3;
  return 0LL;
}
