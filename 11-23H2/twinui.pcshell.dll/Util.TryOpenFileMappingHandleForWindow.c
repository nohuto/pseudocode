/*
 * XREFs of ?TryOpenFileMappingHandleForWindow@Util@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@_JAEBUhstring@winrt@@@Z
 * Callers:
 *     ?ReadBufferFromSharedMemory@FileMappingHelpers@Util@@QEAA?AUIBuffer@Streams@Storage@Windows@winrt@@QEAUHWND__@@AEBUhstring@7@@Z
 *     Util::TryOpenFileMappingAsStreamForWindowAsync$_ResumeCoro$1
 * Callees:
 *     ??$assign@Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBUhstring@winrt@@@Z
 *     ??Hwinrt@@YA?AUhstring@0@PEBGAEBU10@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetWindowNamedObjectPath@UserAwareWindowIdentity@@YAJPEAUHWND__@@EPEAU_UNICODE_STRING@@@Z
 *     ?IsProcessAppContainer@UserAwareProcessIdentity@@YAJKPEA_N@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
struct winrt::impl::shared_hstring_header *__fastcall Util::TryOpenFileMappingHandleForWindow(
        struct winrt::impl::shared_hstring_header *a1,
        UserAwareWindowIdentity *a2,
        __int64 *a3)
{
  void *v6; // rbx
  char v7; // si
  bool *v8; // r8
  const char *v9; // r9
  HWND v10; // rdx
  struct _UNICODE_STRING *v11; // r9
  int IsProcessAppContainer; // eax
  __int64 *v13; // rax
  __int64 *v14; // rax
  const WCHAR *v15; // r8
  HANDLE v16; // rax
  unsigned int v18; // [rsp+20h] [rbp-39h] BYREF
  struct winrt::impl::shared_hstring_header *dwProcessId; // [rsp+28h] [rbp-31h] BYREF
  void *v20; // [rsp+30h] [rbp-29h] BYREF
  struct winrt::impl::shared_hstring_header *v21[2]; // [rsp+38h] [rbp-21h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+48h] [rbp-11h] BYREF
  _UNICODE_STRING *p_UnicodeString; // [rsp+58h] [rbp-1h]
  char v24; // [rsp+60h] [rbp+7h]
  LPCWSTR lpName[2]; // [rsp+68h] [rbp+Fh] BYREF
  __m128i si128; // [rsp+78h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v21[0] = a1;
  v6 = 0LL;
  v20 = 0LL;
  lpName[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v7 = 1;
  LOBYTE(v18) = 1;
  if ( GetWindowThreadProcessId((HWND)a2, (LPDWORD)&dwProcessId) )
  {
    IsProcessAppContainer = UserAwareProcessIdentity::IsProcessAppContainer((DWORD)dwProcessId, (bool *)&v18, v8);
    if ( IsProcessAppContainer < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        127LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\FileMappingHelpers.h",
        (const char *)(unsigned int)IsProcessAppContainer);
      goto LABEL_14;
    }
    v7 = v18;
  }
  else if ( (int)wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0x7D,
                   (__int64)"onecoreuap\\internal\\shell\\inc\\FileMappingHelpers.h",
                   v9) < 0 )
  {
    goto LABEL_14;
  }
  if ( v7 )
  {
    if ( (int)UserAwareWindowIdentity::GetWindowNamedObjectPath(a2, v10, &UnicodeString, v11) < 0 )
    {
      goto LABEL_14;
    }
    p_UnicodeString = &UnicodeString;
    v24 = 1;
    v13 = (__int64 *)winrt::operator+(v21, (__int64)L"\\", a3);
    v14 = (__int64 *)winrt::operator+(&dwProcessId, (__int64)UnicodeString.Buffer, v13);
    std::wstring::assign<winrt::hstring,0>((__int64)lpName, v14);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&dwProcessId);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v21);
    RtlFreeUnicodeString(&UnicodeString);
  }
  else
  {
    std::wstring::assign<winrt::hstring,0>((__int64)lpName, a3);
  }
  v15 = (const WCHAR *)lpName;
  if ( si128.m128i_i64[1] >= 8uLL )
  {
    v15 = lpName[0];
  }
  v16 = OpenFileMappingW(0xF001Fu, 1, v15);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &v20,
    v16);
  v6 = v20;
LABEL_14:
  *(_QWORD *)a1 = v6;
  std::wstring::_Tidy_deallocate((__int64)lpName);
  return a1;
}
