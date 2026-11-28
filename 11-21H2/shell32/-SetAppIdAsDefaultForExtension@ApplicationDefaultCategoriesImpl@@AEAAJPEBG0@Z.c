/*
 * XREFs of ?SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z @ 0x180336A0C
 * Callers:
 *     ?SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z @ 0x180336C6C (-SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHAssocEnumHandlers @ 0x1802EF2A0 (SHAssocEnumHandlers.c)
 *     SetDefaultAssociationForAssocHandler @ 0x1805ACA84 (SetDefaultAssociationForAssocHandler.c)
 */

// Hidden C++ exception states: #wind=6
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
  int (__fastcall *v12)(__int64, LPVOID *); // r15
  void *v13; // rsi
  DWORD LastError; // edi
  int v15; // eax
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  int (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-20h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  ppEnumHandler = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppEnumHandler);
  v5 = SHAssocEnumHandlers(a3, ASSOC_FILTER_NONE, &ppEnumHandler);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v19 = 0LL;
    while ( 1 )
    {
      v7 = ppEnumHandler;
      Next = ppEnumHandler->lpVtbl->Next;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
      if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, _QWORD))Next)(v7, 1LL, &v19) )
        break;
      pv = 0LL;
      v18 = 0LL;
      v9 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v19;
      v10 = **v19;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
      if ( v10(v9, &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed, &v18) >= 0 )
      {
        v11 = v18;
        v12 = *(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v18 + 32LL);
        v13 = pv;
        if ( pv )
        {
          LastError = GetLastError();
          CoTaskMemFree(v13);
          SetLastError(LastError);
        }
        pv = 0LL;
        if ( v12(v11, &pv) >= 0 && CompareStringOrdinal(a2, -1, (LPCWCH)pv, -1, 1) == 2 )
        {
          v15 = SetDefaultAssociationForAssocHandler(a3);
          v6 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x63,
              (int)"shell\\shell32\\applicationdefaultcategories.cpp",
              (const char *)(unsigned int)v15);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
            goto LABEL_15;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
          break;
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    }
    v6 = 0;
LABEL_15:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56,
      (int)"shell\\shell32\\applicationdefaultcategories.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppEnumHandler);
  return v6;
}
