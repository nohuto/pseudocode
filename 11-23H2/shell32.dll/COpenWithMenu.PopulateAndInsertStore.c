/*
 * XREFs of ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??B?$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ
 *     ?Global_WindowsStorage_rgshil@@YAPEAUSYSIMAGELISTS@@XZ
 *     ?IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z
 *     __security_check_cookie
 *     CreateBitmapFromIcon
 *     CreateStoreIcon
 *     GetStoreIconPath
 *     memset_0
 *     Shell_GetCachedImageIndexW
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
        {
          v10 = 40;
        }
        else
        {
          v10 = 0;
        }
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
      CreateStoreIcon(*(_QWORD *)&v22, (_QWORD *)this + 13);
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
