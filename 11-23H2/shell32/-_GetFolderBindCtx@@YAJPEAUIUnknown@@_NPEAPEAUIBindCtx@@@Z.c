/*
 * XREFs of ?_GetFolderBindCtx@@YAJPEAUIUnknown@@_NPEAPEAUIBindCtx@@@Z @ 0x1801364F0
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18057BFC0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x18057C3E0 (-InternalResumeRT@CEnumThread@@UEAAJXZ.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18057EDC4 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180069EB4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z @ 0x18047CFE4 (--$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z.c)
 *     BindCtx_CreateWithObjectParam_10 @ 0x180579BF8 (BindCtx_CreateWithObjectParam_10.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetFolderBindCtx(struct IUnknown *a1, unsigned __int8 a2, struct IBindCtx **a3)
{
  unsigned int v4; // edi
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  struct IBindCtx *v10; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a2;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v10);
  v7 = BindCtx_CreateWithObjectParam_10(v6, a1, &v10);
  v8 = v7;
  if ( v7 >= 0 )
  {
    _BindCtx_SetValue<int>(v10, L"FromFileDialog", v4);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
    *a3 = v10;
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x239,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v10);
  return v8;
}
