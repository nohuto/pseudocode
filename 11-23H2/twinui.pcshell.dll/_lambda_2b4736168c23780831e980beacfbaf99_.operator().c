/*
 * XREFs of _lambda_2b4736168c23780831e980beacfbaf99_::operator()
 * Callers:
 *     _anonymous_namespace_::CreateConsentToastXmlDocument
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CreateElement@?$consume_Windows_Data_Xml_Dom_IXmlDocument@UIXmlDocument@Dom@Xml@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?SetAttribute@?$consume_Windows_Data_Xml_Dom_IXmlElement@UIXmlElement@Dom@Xml@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall lambda_2b4736168c23780831e980beacfbaf99_::operator()(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  const unsigned __int16 *v7; // rsi
  int v8; // ebx
  int v10; // [rsp+20h] [rbp-61h]
  unsigned __int16 v11[2]; // [rsp+30h] [rbp-51h] BYREF
  int v12; // [rsp+34h] [rbp-4Dh]
  unsigned __int16 *v13; // [rsp+38h] [rbp-49h] BYREF
  _QWORD v14[4]; // [rsp+40h] [rbp-41h] BYREF
  _QWORD v15[6]; // [rsp+60h] [rbp-21h] BYREF
  __int128 v16; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v17; // [rsp+A0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v15[4] = a2;
  v15[5] = a3;
  v12 = 0;
  v17 = 0LL;
  v7 = 0LL;
  v16 = 0uLL;
  v8 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         a4,
         (__int64)a3,
         (const unsigned __int16 **)&v13,
         v11) )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v16,
           (char *)v13,
           v11[0]);
    v7 = (const unsigned __int16 *)v16;
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      186LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\NotificationPinConsentPrompt.cpp",
      (const char *)(unsigned int)v8,
      v10);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"action");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlDocument<winrt::Windows::Data::Xml::Dom::IXmlDocument>::CreateElement(
    a3,
    a2,
    v14);
  v12 = 1;
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, a5);
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"id");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    a2,
    v15,
    v14);
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, a5);
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"arguments");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    a2,
    v14,
    v15);
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, v7);
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"content");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    a2,
    v14,
    v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)a3);
  return a2;
}
