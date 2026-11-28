/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180130218
 * Callers:
 *     ?GetColorName@ThemePreviewItem@Personalization@SystemSettings@@AEAAJKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180130FA4 (-GetColorName@ThemePreviewItem@Personalization@SystemSettings@@AEAAJKAEAV-$unique_any_t@V-$uniqu.c)
 *     ?GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180152BBC (-GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV-$unique_any_t@V-$uniq.c)
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180154278 (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV-$unique_any.c)
 *     _SystemSettings::Personalization::ThemePreviewItem::GetColorName_::_1_::dtor$0 @ 0x18024380E (_SystemSettings--Personalization--ThemePreviewItem--GetColorName_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetCurrentThemeName_::_1_::dtor$0 @ 0x180244CCD (_SystemSettings--Personalization--ThemeHelper--GetCurrentThemeName_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetThemeImageName_::_1_::dtor$9 @ 0x180244D5D (_SystemSettings--Personalization--ThemeHelper--GetThemeImageName_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        void ***a1)
{
  void **v1; // rbp
  void **v2; // rdi
  void *v3; // rsi
  DWORD LastError; // ebx

  if ( *((_BYTE *)a1 + 16) )
  {
    v1 = a1[1];
    v2 = *a1;
    v3 = **a1;
    if ( v3 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v3);
      SetLastError(LastError);
    }
    *v2 = v1;
  }
}
