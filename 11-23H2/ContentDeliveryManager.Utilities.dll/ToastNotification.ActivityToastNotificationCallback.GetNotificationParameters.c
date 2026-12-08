/*
 * XREFs of ?GetNotificationParameters@ActivityToastNotificationCallback@ToastNotification@@AEAAXPEBGPEAPEAUHSTRING__@@PEAU_GUID@@PEAW4CDPActivityType@@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 * Callers:
 *     ??R_lambda_b6e2bb9b6cdc2c942b52a1d3b2d3e2cf_@@QEBA@XZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 *     ??$_Construct@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@1@0Uforward_iterator_tag@1@@Z
 *     ??$GetActivationFactory@UIUriRuntimeClassFactory@Foundation@Windows@@@wil@@YA?AV?$com_ptr_t@UIUriRuntimeClassFactory@Foundation@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??5?$basic_istream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@AEAI@Z
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=19
void __fastcall ToastNotification::ActivityToastNotificationCallback::GetNotificationParameters(
        __int64 a1,
        _WORD *a2,
        _QWORD *a3,
        CLSID *a4,
        _FILETIME *a5,
        __int64 a6)
{
  _BYTE *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, PVOID, HSTRING_HEADER *); // rdi
  const void **v13; // rax
  HSTRING_HEADER *v14; // rax
  int v15; // eax
  __int64 v16; // rax
  int v17; // eax
  PVOID Reserved1; // rbx
  __int64 (__fastcall *v19)(PVOID, __int64, _QWORD *); // rdi
  int v20; // eax
  PVOID v21; // rbx
  __int64 (__fastcall *v22)(PVOID, __int64, HSTRING *); // rdi
  int v23; // eax
  const OLECHAR *StringRawBuffer; // rax
  PVOID v25; // rbx
  __int64 (__fastcall *v26)(PVOID, __int64, HSTRING *); // rdi
  int v27; // eax
  WCHAR *v28; // rax
  char v29; // r8
  PVOID v30; // rbx
  __int64 (__fastcall *v31)(PVOID, __int64, char *); // rdi
  int v32; // eax
  WCHAR *v33; // rax
  char *v34; // r8
  char *v35; // rdx
  HSTRING_HEADER v36; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING v37; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING_HEADER v39; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v40[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v41[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v42[232]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v43[32]; // [rsp+160h] [rbp+60h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+260h] [rbp+160h] BYREF
  __int64 v45; // [rsp+278h] [rbp+178h]
  const void *v46[4]; // [rsp+280h] [rbp+180h] BYREF
  const void *v47[4]; // [rsp+2A0h] [rbp+1A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  *a3 = 0LL;
  *a4 = 0LL;
  a5->dwLowDateTime = 0;
  if ( *(_QWORD *)(a6 + 24) < 0x10uLL )
  {
    v9 = (_BYTE *)a6;
  }
  else
  {
    v9 = *(_BYTE **)a6;
  }
  *(_QWORD *)(a6 + 16) = 0LL;
  *v9 = 0;
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
    v40,
    (__int64)a2,
    (char)a3);
  v10 = std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v41, L"http://ignore?");
  std::operator<<<unsigned short,std::char_traits<unsigned short>>(v10, a2);
  std::basic_stringbuf<unsigned short>::str((__int64)v42, v47);
  wil::GetActivationFactory<Windows::Foundation::IUriRuntimeClassFactory>((const WCHAR *)&v39.Reserved.Reserved2[8]);
  v39.Reserved.Reserved1 = 0LL;
  v11 = *(_QWORD *)&v39.Reserved.Reserved2[8];
  v12 = *(__int64 (__fastcall **)(__int64, PVOID, HSTRING_HEADER *))(**(_QWORD **)&v39.Reserved.Reserved2[8] + 48LL);
  v39.Reserved.Reserved1 = 0LL;
  v13 = v47;
  if ( v47[3] >= (const void *)8 )
  {
    v13 = (const void **)v47[0];
  }
  *(_QWORD *)&v39.Reserved.Reserved2[16] = v13;
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          &hstringHeader,
          (const WCHAR **)&v39.Reserved.Reserved2[16]);
  v15 = v12(v11, v14[1].Reserved.Reserved1, &v39);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      184LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v15,
      (int)v36.Reserved.Reserved1);
  }
  v36.Reserved.Reserved1 = 0LL;
  v16 = *(_QWORD *)v39.Reserved.Reserved1;
  v36.Reserved.Reserved1 = 0LL;
  v17 = (*(__int64 (__fastcall **)(PVOID, HSTRING_HEADER *))(v16 + 120))(v39.Reserved.Reserved1, &v36);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      188LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v17,
      (int)v36.Reserved.Reserved1);
  }
  Reserved1 = v36.Reserved.Reserved1;
  v19 = *(__int64 (__fastcall **)(PVOID, __int64, _QWORD *))(*(_QWORD *)v36.Reserved.Reserved1 + 48LL);
  v45 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"activityId", 0xBu, 0xAu);
  v20 = v19(Reserved1, v45, a3);
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      190LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v20,
      (int)v36.Reserved.Reserved1);
  }
  string = 0LL;
  v21 = v36.Reserved.Reserved1;
  v22 = *(__int64 (__fastcall **)(PVOID, __int64, HSTRING *))(*(_QWORD *)v36.Reserved.Reserved1 + 48LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v45 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"activityGuid", 0xDu, 0xCu);
  v23 = v22(v21, v45, &string);
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      193LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v23,
      (int)v36.Reserved.Reserved1);
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  CLSIDFromString(StringRawBuffer, a4);
  v37 = 0LL;
  v25 = v36.Reserved.Reserved1;
  v26 = *(__int64 (__fastcall **)(PVOID, __int64, HSTRING *))(*(_QWORD *)v36.Reserved.Reserved1 + 48LL);
  WindowsDeleteString(0LL);
  v37 = 0LL;
  v45 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"activityType", 0xDu, 0xCu);
  v27 = v26(v25, v45, &v37);
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      197LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v27,
      (int)v36.Reserved.Reserved1);
  }
  v28 = (WCHAR *)WindowsGetStringRawBuffer(v37, 0LL);
  std::wstring::wstring((__int64)&hstringHeader, v28);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
    v43,
    &hstringHeader,
    v29);
  std::wstring::_Tidy((const void **)&hstringHeader.Reserved.Reserved1, 1, 0LL);
  std::basic_istream<unsigned short>::operator>>((__int64)v43, (__int64)&v36.Reserved.Reserved2[8]);
  a5->dwLowDateTime = *(_DWORD *)&v36.Reserved.Reserved2[8];
  *(_QWORD *)&v36.Reserved.Reserved2[16] = 0LL;
  v30 = v36.Reserved.Reserved1;
  v31 = *(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)v36.Reserved.Reserved1 + 48LL);
  WindowsDeleteString(0LL);
  *(_QWORD *)&v36.Reserved.Reserved2[16] = 0LL;
  v45 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"cv", 3u, 2u);
  v32 = v31(v30, v45, &v36.Reserved.Reserved2[16]);
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      204LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v32,
      (int)v36.Reserved.Reserved1);
  }
  v33 = (WCHAR *)WindowsGetStringRawBuffer(*(HSTRING *)&v36.Reserved.Reserved2[16], 0LL);
  std::wstring::wstring((__int64)v46, v33);
  v34 = (char *)*std::wstring::end(v46, &v39.Reserved.Reserved2[16]);
  v35 = (char *)v46;
  if ( v46[3] >= (const void *)8 )
  {
    v35 = (char *)v46[0];
  }
  v45 = 15LL;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
  hstringHeader.Reserved.Reserved2[0] = 0;
  std::string::_Construct<std::_String_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(
    (const void **)&hstringHeader.Reserved.Reserved1,
    v35,
    v34);
  std::string::operator=((const void **)a6, (const void **)&hstringHeader.Reserved.Reserved1);
  std::string::_Tidy((const void **)&hstringHeader.Reserved.Reserved1, 1, 0LL);
  std::wstring::_Tidy(v46, 1, 0LL);
  WindowsDeleteString(*(HSTRING *)&v36.Reserved.Reserved2[16]);
  *(_QWORD *)&v36.Reserved.Reserved2[16] = 0LL;
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v43);
  WindowsDeleteString(v37);
  v37 = 0LL;
  WindowsDeleteString(string);
  string = 0LL;
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v36);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v39);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((HSTRING_HEADER *)&v39.Reserved.Reserved2[8]);
  std::wstring::_Tidy(v47, 1, 0LL);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v40);
}
