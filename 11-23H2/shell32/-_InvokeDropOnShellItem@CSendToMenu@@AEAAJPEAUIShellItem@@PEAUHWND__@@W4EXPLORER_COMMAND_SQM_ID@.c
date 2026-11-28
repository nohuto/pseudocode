/*
 * XREFs of ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x1805D8CD8
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805D8140 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z @ 0x1805D82C0 (-InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     BindCtx_RegisterUIWindow @ 0x18010CCD4 (BindCtx_RegisterUIWindow.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z @ 0x1805D8A64 (-_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSendToMenu::_InvokeDropOnShellItem(__int64 a1, __int64 *a2, EdpHelpers *a3, unsigned int a4)
{
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 (__fastcall *v11)(__int64 *, LPBC, const GUID *, GUID *, int *); // rbx
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // r9
  int v15; // eax
  int v17[2]; // [rsp+30h] [rbp-28h] BYREF
  struct IDataObject *v18; // [rsp+38h] [rbp-20h] BYREF
  LPBC v19; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]

  v19 = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v19);
  v9 = BindCtx_RegisterUIWindow(v8, (__int64)a3, &v19);
  v10 = v9;
  if ( v9 >= 0 )
  {
    *(_QWORD *)v17 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64 *, LPBC, const GUID *, GUID *, int *))(*a2 + 24);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
    v12 = v11(a2, v19, &BHID_SFUIObject, &GUID_00000122_0000_0000_c000_000000000046, v17);
    v10 = v12;
    if ( v12 >= 0 )
    {
      v13 = *a2;
      v18 = 0LL;
      (*(void (__fastcall **)(__int64 *, _QWORD, struct IDataObject **))(v13 + 40))(a2, 0LL, &v18);
      v15 = CSendToMenu::_DoDragDrop(a1, a3, *(IUnknown **)v17, v14, a4, v18);
      v10 = v15;
      if ( v15 >= 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v18);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
        v10 = 0;
        goto LABEL_9;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26A,
        (int)"shell\\shell32\\unicpp\\sendto.cpp",
        (const char *)(unsigned int)v15);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v18);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x264,
        (int)"shell\\shell32\\unicpp\\sendto.cpp",
        (const char *)(unsigned int)v12);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x261,
      (int)"shell\\shell32\\unicpp\\sendto.cpp",
      (const char *)(unsigned int)v9);
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v19);
  return v10;
}
