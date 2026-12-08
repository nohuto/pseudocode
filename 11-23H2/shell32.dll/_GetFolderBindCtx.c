/*
 * XREFs of ?_GetFolderBindCtx@@YAJPEAUIUnknown@@_NPEAPEAUIBindCtx@@@Z
 * Callers:
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ
 * Callees:
 *     ??$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     BindCtx_CreateWithObjectParam_10
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetFolderBindCtx(struct IUnknown *a1, unsigned __int8 a2, struct IBindCtx **a3)
{
  int v4; // edi
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  struct IShellItem v10; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a2;
  v10.lpVtbl = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v10);
  v7 = BindCtx_CreateWithObjectParam_10(v6, (__int64)a1, (LPBC *)&v10);
  v8 = v7;
  if ( v7 >= 0 )
  {
    _BindCtx_SetValue<int>((struct IBindCtx *)v10.lpVtbl, L"FromFileDialog", v4);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
    *a3 = (struct IBindCtx *)v10.lpVtbl;
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      569LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v10);
  return v8;
}
