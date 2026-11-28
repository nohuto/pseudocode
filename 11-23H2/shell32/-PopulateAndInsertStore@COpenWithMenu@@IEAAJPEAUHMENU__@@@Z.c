/*
 * XREFs of ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z @ 0x1804A6B4C
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1804A620C (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180013720 (Shell_GetCachedImageIndexW.c)
 *     CreateBitmapFromIcon @ 0x180018CA0 (CreateBitmapFromIcon.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800BD1E0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x1800D58E0 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ??B?$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ @ 0x1800FDEFC (--B-$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ @ 0x18010E608 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ.c)
 *     GetStoreIconPath @ 0x180121608 (GetStoreIconPath.c)
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ @ 0x1801A9654 (--1-$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18024660C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Global_WindowsStorage_rgshil@@YAPEAUSYSIMAGELISTS@@XZ @ 0x1802B7BA0 (-Global_WindowsStorage_rgshil@@YAPEAUSYSIMAGELISTS@@XZ.c)
 *     ?IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z @ 0x180316E94 (-IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z.c)
 *     CreateStoreIcon @ 0x1804A798C (CreateStoreIcon.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenWithMenu::PopulateAndInsertStore(COpenWithMenu *this, HMENU a2)
{
  __int64 *v4; // rdi
  __int64 v5; // rcx
  void **v6; // rax
  WCHAR *v7; // rcx
  char v8; // al
  UINT v9; // ebx
  int v10; // eax
  __int64 v11; // rcx
  unsigned int CachedImageIndexW; // ebx
  __int64 v13; // r8
  __int64 v14; // rax
  HBITMAP v15; // rax
  UINT MenuItemCount; // eax
  struct tagSIZE v18; // [rsp+30h] [rbp-D0h] BYREF
  MENUITEMINFOW mi; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR pszIconFile; // [rsp+90h] [rbp-70h] BYREF
  __int64 v21; // [rsp+98h] [rbp-68h] BYREF
  WCHAR Buffer[80]; // [rsp+A0h] [rbp-60h] BYREF

  LoadStringW(g_hinst, 0x1506u, Buffer, 80);
  memset_0(&mi, 0, sizeof(mi));
  mi.cbSize = 80;
  mi.fMask = 66;
  mi.wID = *((_DWORD *)this + 17) + 1;
  mi.dwTypeData = Buffer;
  v4 = (__int64 *)((char *)this + 104);
  if ( !*((_QWORD *)this + 13) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53343352>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53343352>::GetImpl'::`2'::impl) )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pszIconFile);
      v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&pszIconFile);
      if ( (int)GetStoreIconPath(v6) >= 0
        && wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool(&pszIconFile) )
      {
        v7 = pszIconFile;
        if ( *pszIconFile == 64 || (v8 = IsSupportedImageFormatForExtractingIcons(pszIconFile), v7 = pszIconFile, v8) )
          v9 = 40;
        else
          v9 = 0;
        v10 = PathParseIconLocationW(v7);
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v10, v9);
        if ( CachedImageIndexW != -1 )
        {
          v18.cx = *((_DWORD *)Global_WindowsStorage_rgshil(v11) + 14);
          v18.cy = *((_DWORD *)Global_WindowsStorage_rgshil((unsigned int)v18.cx) + 15);
          Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v21);
          if ( (int)CreateBitmapFromIcon(0LL, CachedImageIndexW, v13, &v18, &v21) >= 0 )
          {
            v14 = v21;
            v21 = 0LL;
            *v4 = v14;
          }
          CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((void **)&v21);
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszIconFile);
    }
    else
    {
      v18.cx = *((_DWORD *)Global_WindowsStorage_rgshil(v5) + 14);
      v18.cy = *((_DWORD *)Global_WindowsStorage_rgshil((unsigned int)v18.cx) + 15);
      ((void (__fastcall *)(_QWORD, _QWORD))CreateStoreIcon)(v18, (char *)this + 104);
    }
  }
  v15 = (HBITMAP)*v4;
  if ( *v4 )
  {
    mi.fMask |= 0x80u;
    mi.hbmpItem = v15;
  }
  MenuItemCount = GetMenuItemCount(a2);
  InsertMenuItemW(a2, MenuItemCount, 1, &mi);
  return 0LL;
}
