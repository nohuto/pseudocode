/*
 * XREFs of ?LaunchSnippingToolApp@CScreenClippingExperienceManager@@AEAAJW4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?LaunchOrToggle@CScreenClippingExperienceManager@@EEAAJW4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEBV01@QEBG_K23@Z
 *     ??1?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@XZ
 *     ?_Xlen_string@std@@YAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?ScreenClipInvocationTypeToString@CScreenClippingExperienceManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CScreenClippingExperienceManager::LaunchSnippingToolApp(__int64 a1, int a2)
{
  _DWORD *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  void **v6; // rax
  int LastError; // ebx
  const WCHAR *v8; // r8
  const char *v9; // r9
  DWORD pcchOut; // [rsp+40h] [rbp-C0h] BYREF
  int v12; // [rsp+44h] [rbp-BCh] BYREF
  LPCWSTR lpFile[4]; // [rsp+48h] [rbp-B8h] BYREF
  void *Src[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v15; // [rsp+78h] [rbp-88h]
  unsigned __int64 v16; // [rsp+80h] [rbp-80h]
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+88h] [rbp-78h] BYREF
  int *v18; // [rsp+A8h] [rbp-58h]
  int v19; // [rsp+B0h] [rbp-50h]
  int v20; // [rsp+B4h] [rbp-4Ch]
  WCHAR String1[40]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  v3 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   a1,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u )
  {
    v12 = a2;
    v18 = &v12;
    v19 = 4;
    v20 = 0;
    tlgWriteTransfer_EventWriteTransfer((__int64)v3, (unsigned __int8 *)dword_180851697, 0LL, 0LL, 3u, &v17);
  }
  CScreenClippingExperienceManager::ScreenClipInvocationTypeToString((__int64)v3, Src, a2);
  if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFELL - v15) < 0x18 )
  {
    std::_Xlen_string();
  }
  v6 = Src;
  if ( v16 >= 8 )
  {
    v6 = (void **)Src[0];
  }
  std::wstring::wstring((char *)lpFile, v4, v5, L"ms-screenclip://?source=", 24LL, v6, v15);
  if ( a2 == 7 )
  {
    std::wstring::append((void **)lpFile, L"&type=recording", 0xFuLL);
  }
  memset_0(String1, 0, 0x4CuLL);
  pcchOut = 38;
  LastError = AssocQueryStringW(0x1000u, ASSOCSTR_PROGID, L"ms-screenclip", 0LL, String1, &pcchOut);
  if ( LastError >= 0 )
  {
    if ( CompareStringOrdinal(String1, -1, L"AppXarkze06z7pvhtc0xch943brvx8pbb8xa", -1, 1) == 2
      || CompareStringOrdinal(String1, -1, L"AppXbemgape21yns3k5pd4ah40jz06yq6xrk", -1, 1) == 2 )
    {
      LastError = -2147019873;
    }
    else
    {
      v8 = (const WCHAR *)lpFile;
      if ( lpFile[3] >= (LPCWSTR)8 )
      {
        v8 = lpFile[0];
      }
      if ( (__int64)ShellExecuteW(0LL, L"open", v8, 0LL, 0LL, 1) > 32 )
      {
        LastError = 0;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x18A,
                      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
                      v9);
      }
    }
  }
  wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)lpFile);
  wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)Src);
  return (unsigned int)LastError;
}
