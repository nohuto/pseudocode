/*
 * XREFs of ?SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z @ 0x1803AE70C
 * Callers:
 *     ?SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z @ 0x1803AE940 (-SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DADCC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHAssocEnumHandlers @ 0x1803423C0 (SHAssocEnumHandlers.c)
 *     SetDefaultAssociationForAssocHandler @ 0x180659830 (SetDefaultAssociationForAssocHandler.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ApplicationDefaultCategoriesImpl::SetAppIdAsDefaultForExtension(
        ApplicationDefaultCategoriesImpl *this,
        const unsigned __int16 *a2,
        WCHAR *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  IEnumAssocHandlers *v7; // rbx
  HRESULT (__stdcall *Next)(IEnumAssocHandlers *, ULONG, IAssocHandler **, ULONG *); // rdi
  int (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, LPCWCH *); // rdi
  int v13; // eax
  LPCWCH lpString2; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h] BYREF
  int (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-20h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  ppEnumHandler = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppEnumHandler);
  v5 = SHAssocEnumHandlers(a3, ASSOC_FILTER_NONE, &ppEnumHandler);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v17 = 0LL;
    while ( 1 )
    {
      v7 = ppEnumHandler;
      Next = ppEnumHandler->lpVtbl->Next;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
      if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, _QWORD))Next)(v7, 1LL, &v17) )
        break;
      lpString2 = 0LL;
      v16 = 0LL;
      v9 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
      v10 = **v17;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
      if ( v10(v9, &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed, &v16) >= 0 )
      {
        v11 = v16;
        v12 = *(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v16 + 32LL);
        if ( lpString2 )
          wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset((LPVOID)lpString2);
        lpString2 = 0LL;
        if ( v12(v11, &lpString2) >= 0 && CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2 )
        {
          v13 = SetDefaultAssociationForAssocHandler(a3);
          v6 = v13;
          if ( v13 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x63,
              (int)"shell\\shell32\\applicationdefaultcategories.cpp",
              (const char *)(unsigned int)v13);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
            goto LABEL_15;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
          break;
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56,
      (int)"shell\\shell32\\applicationdefaultcategories.cpp",
      (const char *)(unsigned int)v5);
  }
LABEL_15:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppEnumHandler);
  return v6;
}
