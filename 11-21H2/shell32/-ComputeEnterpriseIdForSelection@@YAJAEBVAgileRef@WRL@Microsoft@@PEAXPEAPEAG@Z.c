/*
 * XREFs of ?ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z @ 0x180300EE8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7c275908253fd5ede1da53b70045915f___::Run @ 0x180302910 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7c275908253fd5ede1da53b70045915f___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801FDB9C (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803024AC (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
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
  struct IShellItem *v9; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  EnterpriseId = Microsoft::WRL::AgileRef::InternalResolve(
                   this,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)&v9);
  v6 = EnterpriseId;
  if ( EnterpriseId >= 0 )
  {
    EnterpriseId = IShellItem_GetEnterpriseId(v9, a3);
    v6 = EnterpriseId;
    if ( EnterpriseId >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 893LL;
  }
  else
  {
    v7 = 892LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
    (const char *)(unsigned int)EnterpriseId);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  SetEvent(a2);
  return v6;
}
