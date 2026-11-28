/*
 * XREFs of ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18033DE84
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18034A3E0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800617B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     BindCtx_AddObjectParam_3 @ 0x18033A7C4 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x18033A850 (BindCtx_CreateWithObjectParam_3.c)
 *     ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x18033BB30 (-GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePickerController::GetPickerOverrideFolder(IBindCtx *this, struct IShellItem **a2)
{
  int AllowedOverrideFolderParsingName; // ebx
  IBindCtx *v4; // rdx
  int v5; // eax
  CDummyUnknown *v6; // r8
  __int64 v7; // rdx
  unsigned __int16 *v9; // [rsp+28h] [rbp-18h] BYREF
  char v10; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  IBindCtx *pbc; // [rsp+50h] [rbp+10h] BYREF
  PCWSTR pszPath; // [rsp+58h] [rbp+18h] BYREF

  pbc = this;
  *a2 = 0LL;
  pszPath = 0LL;
  v9 = 0LL;
  v10 = 1;
  AllowedOverrideFolderParsingName = GetAllowedOverrideFolderParsingName((unsigned __int16 *)this, &v9);
  if ( v10 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&pszPath,
      v9);
  if ( AllowedOverrideFolderParsingName >= 0 )
  {
    pbc = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
    v5 = BindCtx_CreateWithObjectParam_3((__int64)L"Parse Translate Aliases", v4, (__int64 *)&pbc);
    AllowedOverrideFolderParsingName = v5;
    if ( v5 >= 0 )
    {
      v5 = BindCtx_AddObjectParam_3((__int64)pbc, (__int64)L"BindApplicationAsFolder", v6);
      AllowedOverrideFolderParsingName = v5;
      if ( v5 >= 0 )
      {
        v5 = SHCreateItemFromParsingName(pszPath, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
        AllowedOverrideFolderParsingName = v5;
        if ( v5 >= 0 )
        {
          AllowedOverrideFolderParsingName = 0;
          goto LABEL_12;
        }
        v7 = 311LL;
      }
      else
      {
        v7 = 310LL;
      }
    }
    else
    {
      v7 = 309LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v5);
LABEL_12:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&pszPath);
  return (unsigned int)AllowedOverrideFolderParsingName;
}
