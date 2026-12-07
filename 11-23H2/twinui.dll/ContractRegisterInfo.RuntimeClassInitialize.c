/*
 * XREFs of ?RuntimeClassInitialize@ContractRegisterInfo@@QEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@K@Z
 * Callers:
 *     ??$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Z
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ContractRegisterInfo::RuntimeClassInitialize(__int64 a1, int a2, int a3, IUnknown *a4, int a5)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v10; // eax
  unsigned __int32 AgileReference; // ebx
  __int64 *v12; // rbx
  __int64 v13; // rdx
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  if ( (a3 & 1) != 0 )
  {
    v15 = 0LL;
    QueryInterface = a4->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    v10 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
            a4,
            &GUID_a24745fc_7a2e_4b7c_b092_8cb224694bbf,
            &v15);
    AgileReference = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        24LL,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
      return AgileReference;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  }
  v15 = 0LL;
  AgileReference = 0;
  if ( a4 )
  {
    v12 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v15,
                        &v17);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v12);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_2754a354_56cd_4a4a_a0ed_ec256a88d6b7,
                       a4,
                       (IAgileReference **)v12);
  }
  v13 = v15;
  v15 = 0LL;
  v16 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 56) = v13;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v15);
  if ( (AgileReference & 0x80000000) == 0 )
  {
    *(_DWORD *)(a1 + 48) = a2;
    *(_DWORD *)(a1 + 52) = a3;
    *(_DWORD *)(a1 + 64) = a5;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    27LL,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
    (const char *)AgileReference);
  return AgileReference;
}
