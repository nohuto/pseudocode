/*
 * XREFs of ?GetInsecureDeviceToastContentString@SecureBootToastHelper@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1805CB888
 * Callers:
 *     ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ @ 0x1805CC0D8 (-SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180088970 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18025AE9C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$str_printf@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x18027D4D4 (--$str_printf@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFre.c)
 */

// Hidden C++ exception states: #wind=6
unsigned __int16 *__fastcall SecureBootToastHelper::GetInsecureDeviceToastContentString(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // r8
  __int64 v7; // rdi
  __int64 v8; // r8
  unsigned __int16 v10; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int16 *v11[2]; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v12[3]; // [rsp+48h] [rbp-11h] BYREF
  _QWORD v13[3]; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v14[3]; // [rsp+78h] [rbp+1Fh] BYREF

  v11[0] = a1;
  v4 = 0LL;
  v5 = 0LL;
  memset(v14, 0, sizeof(v14));
  if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0x8160u, a3, (const unsigned __int16 **)v11, &v10) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)v14,
      v11[0],
      v10);
    v5 = v14[0];
  }
  v7 = 0LL;
  memset(v13, 0, sizeof(v13));
  if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0x8161u, v6, (const unsigned __int16 **)v11, &v10) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)v13,
      v11[0],
      v10);
    v7 = v13[0];
  }
  memset(v12, 0, sizeof(v12));
  if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0x8162u, v8, (const unsigned __int16 **)v11, &v10) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)v12,
      v11[0],
      v10);
    v4 = v12[0];
  }
  wil::str_printf<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    a1,
    (__int64)L"<toast scenario=\"systemDialog\">\n"
              "            <visual lang=\"en-US\">\n"
              "            <binding template=\"ToastGeneric\">\n"
              "                <text id=\"1\">%ws</text>\n"
              "                <text id=\"2\">%ws</text>\n"
              "            </binding>\n"
              "            </visual>\n"
              "            <actions>\n"
              "            <action id=\"1\" activationType=\"Protocol\" arguments=\"https://go.microsoft.com/fwlink/?link"
              "id=2164367\" content=\"%ws\"/>\n"
              "            </actions>\n"
              "        </toast>",
    v5,
    v7,
    v4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  return a1;
}
