/*
 * XREFs of ?RemoveTelemetryQueryParams@EdgeTileUtils@@YAJPEA_WPEAPEA_W@Z
 * Callers:
 *     ?GetTileIdforNavigationUrl@EdgeTileUtils@@YAJPEB_WPEAPEA_W@Z
 * Callees:
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@_W@Z
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@0@PEB_W_K@Z
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEB_W@Z
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?DoesStringPrefixMatch@EdgeTileUtils@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_WI@Z
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KPEB_W_K1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?str@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall EdgeTileUtils::RemoveTelemetryQueryParams(EdgeTileUtils *this, wchar_t *a2, wchar_t **a3)
{
  int v5; // r12d
  unsigned int v6; // edi
  unsigned __int64 v7; // rax
  void *v8; // rbx
  char v9; // r15
  __int64 v10; // rax
  __int64 v11; // rsi
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rax
  const void **v14; // rax
  bool DoesStringPrefixMatch; // bl
  bool v16; // r14
  bool v17; // al
  bool v18; // bl
  void **v19; // rdx
  const char *v20; // r9
  char *v21; // rdx
  __int64 v22; // rax
  int v24[2]; // [rsp+20h] [rbp-1C8h] BYREF
  _QWORD v25[2]; // [rsp+30h] [rbp-1B8h] BYREF
  _DWORD v26[2]; // [rsp+40h] [rbp-1A8h] BYREF
  _BYTE v27[232]; // [rsp+48h] [rbp-1A0h] BYREF
  void *v28[3]; // [rsp+130h] [rbp-B8h] BYREF
  unsigned __int64 v29; // [rsp+148h] [rbp-A0h]
  void *v30[2]; // [rsp+150h] [rbp-98h] BYREF
  __int64 v31; // [rsp+160h] [rbp-88h]
  __int64 v32; // [rsp+168h] [rbp-80h]
  void *v33[4]; // [rsp+170h] [rbp-78h] BYREF
  const void *v34[4]; // [rsp+190h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v5 = 0;
  v24[0] = 0;
  *(_QWORD *)a2 = 0LL;
  v6 = -2147024809;
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( *((_WORD *)this + v7) );
  if ( v7 > 1 && *(_WORD *)this == 63 )
  {
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(v25);
    std::wstring::wstring((__int64)v33, (_WORD *)this + 1);
    v8 = 0LL;
    while ( v8 < v33[2] && !*(_DWORD *)((char *)v26 + *(int *)(v25[0] + 4LL)) )
    {
      v9 = 1;
      LOWORD(v24[0]) = 38;
      v10 = std::wstring::find(v33, (wchar_t *)v24, (unsigned __int64)v8, 1uLL);
      v11 = v10;
      if ( v10 == -1 )
      {
        v12 = -1LL;
      }
      else
      {
        v12 = v10 - (_QWORD)v8;
      }
      std::wstring::substr(v33, (__int64)v28, (unsigned __int64)v8, v12);
      LOWORD(v24[0]) = 61;
      v13 = std::wstring::find(v28, (wchar_t *)v24, 0LL, 1uLL);
      v32 = 7LL;
      v31 = 0LL;
      LOWORD(v30[0]) = 0;
      if ( v13 == -1LL )
      {
        std::wstring::operator=(v30, v28);
      }
      else
      {
        v14 = (const void **)std::wstring::substr(v28, (__int64)v34, 0LL, v13);
        std::wstring::operator=((const void **)v30, v14);
        std::wstring::_Tidy(v34, 1, 0LL);
      }
      DoesStringPrefixMatch = EdgeTileUtils::DoesStringPrefixMatch((const WCHAR *)v30, L"msPartner", 9u);
      v16 = EdgeTileUtils::DoesStringPrefixMatch((const WCHAR *)v30, L"msOnly", 6u);
      v17 = v31 == 5 && EdgeTileUtils::DoesStringPrefixMatch((const WCHAR *)v30, L"msSrc", 5u);
      if ( DoesStringPrefixMatch || v16 || v17 )
      {
        v9 = 0;
      }
      if ( v9 )
      {
        std::wstringbuf::str((__int64)v27, v34);
        v5 |= 1u;
        v18 = v34[2] == 0LL;
        std::wstring::_Tidy(v34, 1, 0LL);
        if ( !v18 )
        {
          std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)v26);
        }
        v19 = v28;
        if ( v29 >= 8 )
        {
          v19 = (void **)v28[0];
        }
        std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)v26, v19);
      }
      if ( v11 == -1 )
      {
        std::wstring::_Tidy((const void **)v30, 1, 0LL);
        std::wstring::_Tidy((const void **)v28, 1, 0LL);
        break;
      }
      v8 = (void *)(v11 + 1);
      std::wstring::_Tidy((const void **)v30, 1, 0LL);
      std::wstring::_Tidy((const void **)v28, 1, 0LL);
    }
    if ( *(_DWORD *)((char *)v26 + *(int *)(v25[0] + 4LL)) )
    {
      v6 = -2147024882;
    }
    else
    {
      std::wstringbuf::str((__int64)v27, v28);
      v21 = (char *)v28;
      if ( v29 >= 8 )
      {
        v21 = (char *)v28[0];
      }
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>>(
        v24,
        v21,
        0xFFFFFFFFFFFFFFFFuLL,
        v20);
      std::wstring::_Tidy((const void **)v28, 1, 0LL);
      v22 = *(_QWORD *)v24;
      if ( !*(_QWORD *)v24 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          102LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\EdgeTileUtils.h",
          (const char *)0x8007000ELL);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v24);
        std::wstring::_Tidy((const void **)v33, 1, 0LL);
        std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v25);
        return 2147942414LL;
      }
      *(_QWORD *)v24 = 0LL;
      *(_QWORD *)a2 = v22;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v24);
    }
    std::wstring::_Tidy((const void **)v33, 1, 0LL);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v25);
  }
  return v6;
}
