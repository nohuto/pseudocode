/*
 * XREFs of ?_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z
 * Callers:
 *     ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z
 * Callees:
 *     ?_GetFastPropertyStore@@YAJPEAUIShellFolder@@PEAPEAUIPropertyStore@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     IPropertyStore_GetString
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetPackageFamilyName(IUnknown *a1, unsigned __int16 **a2)
{
  int FastPropertyStore; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IPropertyStore *v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  FastPropertyStore = _GetFastPropertyStore(a1, &v9);
  v5 = FastPropertyStore;
  if ( FastPropertyStore >= 0 )
  {
    FastPropertyStore = IPropertyStore_GetString((__int64)v9, (__int64)&PKEY_AppUserModel_PackageFamilyName, a2);
    v5 = FastPropertyStore;
    if ( FastPropertyStore >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 154LL;
  }
  else
  {
    v6 = 153LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (const char *)(unsigned int)FastPropertyStore);
LABEL_7:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  return v5;
}
