/*
 * XREFs of ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ShellNewContextFileCreate@FileExplorerTelemetry@@QEAA@XZ
 *     ?_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z
 *     ?_FreeNewFileInfo@CNewMenu@@AEAAXPEAUNEWFILEINFO@@@Z
 *     ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z
 *     ?get@?$static_lazy@VShellNewItemMenuTelemetry@@@details@wil@@QEAAPEAVShellNewItemMenuTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@ShellNewItemMenuTelemetry@@SA_NE_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?ShellNewItemResult_@ShellNewItemMenuTelemetry@@QEAAXJPEBG0@Z
 *     ?StartActivity@ShellNewContextFileCreate@FileExplorerTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     memset_0
 *     SHGetPathFromIDListAlloc
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNewMenu::InvokeCommand(struct _ITEMIDLIST_RELATIVE **this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v4; // ebx
  IUnknown **v5; // r14
  const struct NEWOBJECTINFO *v6; // r15
  UINT v7; // esi
  int Item; // eax
  __int64 v9; // rcx
  const unsigned __int16 *v10; // rdi
  __int64 v11; // rcx
  ShellNewItemMenuTelemetry *v12; // rcx
  CNewMenu *v13; // rcx
  int v14; // edx
  LPWSTR v16; // [rsp+38h] [rbp-C8h] BYREF
  char v17; // [rsp+40h] [rbp-C0h]
  int v18[14]; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v20[2]; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int32 *v21[40]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v22[3536]; // [rsp+1E0h] [rbp+E0h] BYREF
  WCHAR pszFileSpec[264]; // [rsp+FB0h] [rbp+EB0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+11F8h] [rbp+10F8h]

  v4 = -2147467259;
  memset_0(v18, 0, 0x40uLL);
  memset_0(v22, 0, 0xDC8uLL);
  v5 = (IUnknown **)(this - 3);
  v6 = CNewMenu::_GetNewInfoOnInvoke((CNewMenu *)(this - 3), a2, (struct NEWOBJECTINFO *)v22, (struct NEWFILEINFO *)v18);
  if ( v6 )
  {
    v20[0] = 0LL;
    v16 = 0LL;
    v17 = 1;
    SHGetPathFromIDListAlloc(this[6], &v16, 0);
    if ( v17 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)v20,
        v16);
    }
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v21,
      (__int64)"ShellNewContextFileCreate");
    v21[0] = (volatile signed __int32 *)&FileExplorerTelemetry::ShellNewContextFileCreate::`vftable';
    FileExplorerTelemetry::ShellNewContextFileCreate::StartActivity((FileExplorerTelemetry::ShellNewContextFileCreate *)v21);
    IUnknown_SetSite(punk, (IUnknown *)*(this - 1));
    CNewMenu::_GetNewFileSpec((CNewMenu *)(this - 3), v6, (const struct NEWFILEINFO *)v18, pszFileSpec);
    v7 = SetErrorMode(1u);
    Item = CNewMenu::_CreateItem(v5, (unsigned __int16 *)a2->hwnd, pszFileSpec, (struct NEWFILEINFO *)v18, (WCHAR *)v6);
    v4 = Item;
    if ( Item < 0 && Item != -2147023673 && Item != -2144927744 && (a2->fMask & 0x400) == 0 )
    {
      CNewMenu::_ShowError(v9, a2->hwnd, pszFileSpec, Item, v18[0]);
    }
    v10 = &pszStart;
    if ( v20[0] )
    {
      v10 = v20[0];
    }
    if ( ShellNewItemMenuTelemetry::IsEnabled(v9) )
    {
      wil::details::static_lazy<ShellNewItemMenuTelemetry>::get(
        v11,
        (void (__cdecl *)())_lambda_fa40fb0a4d2e6ea96376f9af081e34b4_::_lambda_invoker_cdecl_);
      ShellNewItemMenuTelemetry::ShellNewItemResult_(v12, v4, pszFileSpec, v10);
    }
    if ( v4 < 0 && v4 != -2147023673 && v4 != -2144927744 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2075LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v4);
    }
    SetErrorMode(v7);
    IUnknown_SetSite(punk, 0LL);
    CNewMenu::_FreeNewFileInfo(v13, (struct NEWFILEINFO *)v18);
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v21,
      v14);
    FileExplorerTelemetry::ShellNewContextFileCreate::~ShellNewContextFileCreate(v21);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v20);
  }
  return (unsigned int)v4;
}
