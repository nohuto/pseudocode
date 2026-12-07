/*
 * XREFs of ?GetKeyPathForSystem@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUhstring@6@AEB_N@Z
 * Callers:
 *     ?SaveIdToStorage@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEB_KAEBUhstring@6@AEB_N@Z
 *     ?TryOpenProcessIdKey@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBUhstring@6@I@Z
 *     ?TryOpenTrackedIdsKey@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBUhstring@6@AEB_N@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     __security_check_cookie
 */

_OWORD *__fastcall winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::GetKeyPathForSystem(
        __int64 a1,
        _OWORD *a2,
        winrt::hstring *a3,
        _BYTE *a4)
{
  unsigned __int16 *v6; // rbx
  char *v7; // rax
  __int128 v9; // [rsp+20h] [rbp-29h] BYREF
  __m128i v10; // [rsp+30h] [rbp-19h]
  __int128 v11; // [rsp+40h] [rbp-9h] BYREF
  __m128i si128; // [rsp+50h] [rbp+7h]
  char v13[32]; // [rsp+60h] [rbp+17h] BYREF

  std::wstring::wstring(&v9, a1 + 200 + (*a4 != 0 ? 0x20 : 0));
  if ( *(_QWORD *)a3 )
  {
    v6 = (unsigned __int16 *)winrt::hstring::c_str(a3);
    v7 = std::operator+<unsigned short>(v13, &v9, L"\\");
    std::operator+<unsigned short>(&v11, (void **)v7, v6);
    std::wstring::_Tidy_deallocate((__int64)v13);
    *a2 = v11;
    a2[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v11) = 0;
    std::wstring::_Tidy_deallocate((__int64)&v11);
  }
  else
  {
    *a2 = v9;
    a2[1] = v10;
    v10 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v9) = 0;
  }
  std::wstring::_Tidy_deallocate((__int64)&v9);
  return a2;
}
