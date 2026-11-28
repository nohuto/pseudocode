/*
 * XREFs of ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z @ 0x1804A743C
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1804A6AFC (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x18000C348 (CreateBitmapFromIcon.c)
 *     Shell_GetCachedImageIndexW @ 0x180010610 (Shell_GetCachedImageIndexW.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180079910 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x1800D5130 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ??B?$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ @ 0x1800FD84C (--B-$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ @ 0x18010DF50 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ.c)
 *     GetStoreIconPath @ 0x18011FFA8 (GetStoreIconPath.c)
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ @ 0x1801A91E4 (--1-$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180246688 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Global_WindowsStorage_rgshil@@YAPEAUSYSIMAGELISTS@@XZ @ 0x1802B7D40 (-Global_WindowsStorage_rgshil@@YAPEAUSYSIMAGELISTS@@XZ.c)
 *     ?IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z @ 0x180317684 (-IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z.c)
 *     CreateStoreIcon @ 0x1804A827C (CreateStoreIcon.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenWithMenu::PopulateAndInsertStore(COpenWithMenu *this, HMENU a2)
{
  __int64 *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  void **v7; // rax
  WCHAR *v8; // rcx
  char v9; // al
  UINT v10; // ebx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int CachedImageIndexW; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rdx
  HBITMAP v19; // rax
  UINT MenuItemCount; // eax
  struct tagSIZE v22; // [rsp+30h] [rbp-D0h] BYREF
  MENUITEMINFOW mi; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR pszIconFile; // [rsp+90h] [rbp-70h] BYREF
  __int64 v25; // [rsp+98h] [rbp-68h] BYREF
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
      v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&pszIconFile);
      if ( (int)GetStoreIconPath(v7) >= 0
        && wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool(&pszIconFile) )
      {
        v8 = pszIconFile;
        if ( *pszIconFile == 64 || (v9 = IsSupportedImageFormatForExtractingIcons(pszIconFile), v8 = pszIconFile, v9) )
          v10 = 40;
        else
          v10 = 0;
        v11 = PathParseIconLocationW(v8);
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v11, v10);
        if ( CachedImageIndexW != -1 )
        {
          v22.cx = *((_DWORD *)Global_WindowsStorage_rgshil(v13, v12) + 14);
          v22.cy = *((_DWORD *)Global_WindowsStorage_rgshil((unsigned int)v22.cx, v15) + 15);
          Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v25);
          if ( (int)CreateBitmapFromIcon(0LL, CachedImageIndexW, v16, &v22, &v25) >= 0 )
          {
            v17 = v25;
            v25 = 0LL;
            *v4 = v17;
          }
          CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((void **)&v25);
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszIconFile);
    }
    else
    {
      v22.cx = *((_DWORD *)Global_WindowsStorage_rgshil(v6, v5) + 14);
      v22.cy = *((_DWORD *)Global_WindowsStorage_rgshil((unsigned int)v22.cx, v18) + 15);
      ((void (__fastcall *)(_QWORD, _QWORD))CreateStoreIcon)(v22, (char *)this + 104);
    }
  }
  v19 = (HBITMAP)*v4;
  if ( *v4 )
  {
    mi.fMask |= 0x80u;
    mi.hbmpItem = v19;
  }
  MenuItemCount = GetMenuItemCount(a2);
  InsertMenuItemW(a2, MenuItemCount, 1, &mi);
  return 0LL;
}
