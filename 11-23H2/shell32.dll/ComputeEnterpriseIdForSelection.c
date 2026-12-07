/*
 * XREFs of ?ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7c275908253fd5ede1da53b70045915f___::Run
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     wil::details::ScopeExitFn__lambda_3d6e1d9a91c2eb15fd2d45d52c65ad13___::_ScopeExitFn__lambda_3d6e1d9a91c2eb15fd2d45d52c65ad13___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComputeEnterpriseIdForSelection(
        const struct Microsoft::WRL::AgileRef *this,
        void *a2,
        unsigned __int16 **a3)
{
  int EnterpriseId; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  HANDLE *p_hEvent; // [rsp+20h] [rbp-20h] BYREF
  char v10; // [rsp+28h] [rbp-18h]
  struct IShellItem *v11; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HANDLE hEvent; // [rsp+68h] [rbp+28h] BYREF

  hEvent = a2;
  *a3 = 0LL;
  p_hEvent = &hEvent;
  v10 = 1;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  EnterpriseId = Microsoft::WRL::AgileRef::InternalResolve(
                   this,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)&v11);
  v6 = EnterpriseId;
  if ( EnterpriseId < 0 )
  {
    v7 = 892LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
      (const char *)(unsigned int)EnterpriseId);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
    wil::details::ScopeExitFn__lambda_3d6e1d9a91c2eb15fd2d45d52c65ad13___::_ScopeExitFn__lambda_3d6e1d9a91c2eb15fd2d45d52c65ad13___((__int64)&p_hEvent);
    return v6;
  }
  EnterpriseId = IShellItem_GetEnterpriseId(v11, a3);
  v6 = EnterpriseId;
  if ( EnterpriseId < 0 )
  {
    v7 = 893LL;
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  SetEvent(hEvent);
  return 0LL;
}
