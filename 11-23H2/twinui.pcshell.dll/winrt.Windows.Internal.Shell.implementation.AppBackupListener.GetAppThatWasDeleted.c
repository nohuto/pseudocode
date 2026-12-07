/*
 * XREFs of ?GetAppThatWasDeleted@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$optional@Uhstring@winrt@@@std@@PEAUHKEY__@@PEBG@Z
 * Callers:
 *     ?RegistryWatcherCallback@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXW4RegistryChangeKind@wil@@PEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@8@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unordered_map@Uhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@Uhstring@winrt@@@4@U?$equal_to@Uhstring@winrt@@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@4@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unordered_map@Uhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@Uhstring@winrt@@@4@U?$equal_to@Uhstring@winrt@@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@4@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unordered_map@Uhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@Uhstring@winrt@@@4@U?$equal_to@Uhstring@winrt@@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@4@@2@@std@@PEAX@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$AccessRegKey_Error@AEAY0CP@$$CBGPEBGAEAJ@CAppBackupListenerTelemetry@@SAXAEAY0CP@$$CBG$$QEAPEBGAEAJ@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?erase@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@4@$0A@@std@@@std@@QEAA_KAEBUhstring@winrt@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::GetAppThatWasDeleted(
        __int64 a1,
        __int64 a2,
        HKEY a3,
        WCHAR *a4)
{
  wchar_t *v8; // rdx
  char *v9; // rax
  __int64 v10; // rcx
  HKEY v11; // rax
  struct _Mtx_internal_imp_t *v12; // rbx
  unsigned int v13; // eax
  float *v14; // r12
  winrt::impl **v15; // rsi
  winrt::impl *i; // rdi
  const WCHAR *v17; // rax
  LSTATUS v18; // eax
  struct winrt::impl::hstring_header *v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // rcx
  volatile signed __int32 *v22; // rax
  LSTATUS v24; // [rsp+30h] [rbp-89h] BYREF
  struct winrt::impl::hstring_header *v25; // [rsp+38h] [rbp-81h] BYREF
  char v26; // [rsp+40h] [rbp-79h]
  HKEY hKey; // [rsp+48h] [rbp-71h] BYREF
  HKEY phkResult[3]; // [rsp+50h] [rbp-69h] BYREF
  _QWORD v29[4]; // [rsp+68h] [rbp-51h] BYREF
  __int64 v30[4]; // [rsp+88h] [rbp-31h] BYREF
  _QWORD v31[4]; // [rsp+A8h] [rbp-11h] BYREF

  v30[0] = a2;
  hKey = 0LL;
  v8 = L"HKLM";
  if ( a3 != HKEY_LOCAL_MACHINE )
  {
    v8 = L"HKCU";
  }
  std::wstring::wstring(v31, v8, (__int64)a3);
  v9 = std::operator+<unsigned short>((char *)v30, v31, L"\\");
  std::operator+<unsigned short>(v29, (void **)v9, a4);
  std::wstring::_Tidy_deallocate((__int64)v30);
  hKey = 0LL;
  v24 = RegOpenKeyExW(a3, a4, 0, 0x20019u, &hKey);
  if ( v24 )
  {
    v11 = (HKEY)v29;
    if ( v29[3] >= 8uLL )
    {
      v11 = (HKEY)v29[0];
    }
    phkResult[0] = v11;
    CAppBackupListenerTelemetry::AccessRegKey_Error<unsigned short const (&)[47],unsigned short const *,long &>(
      v10,
      (__int64 *)phkResult,
      &v24);
  }
  v26 = 0;
  v12 = (struct _Mtx_internal_imp_t *)(a1 + 320);
  phkResult[2] = (HKEY)(a1 + 320);
  v13 = _Mtx_lock((_Mtx_t)(a1 + 320));
  if ( v13 )
  {
    std::_Throw_C_error(v13);
  }
  v14 = (float *)(a1 + 256);
  v15 = *(winrt::impl ***)(*(_QWORD *)std::_Hash<std::_Umap_traits<std::wstring,std::unordered_map<winrt::hstring,std::wstring>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::unordered_map<winrt::hstring,std::wstring>>>,0>>::_Try_emplace<std::wstring const &,>(
                                        (float *)(a1 + 256),
                                        (__int64)v30,
                                        (__int64)v29)
                         + 56LL);
  for ( i = *v15; i != (winrt::impl *)v15; i = *(winrt::impl **)i )
  {
    phkResult[0] = 0LL;
    v17 = winrt::hstring::c_str((winrt::impl *)((char *)i + 16));
    v18 = RegOpenKeyExW(hKey, v17, 0, 0x20019u, phkResult);
    v24 = v18;
    if ( v18 )
    {
      if ( v18 == 2 )
      {
        if ( v26 )
        {
          winrt::hstring::operator=((volatile signed __int32 **)&v25, (winrt::impl **)i + 2);
        }
        else
        {
          v25 = winrt::impl::duplicate_hstring(*((winrt::impl **)i + 2), v19);
          v26 = 1;
        }
        if ( phkResult[0] )
        {
          RegCloseKey(phkResult[0]);
        }
        break;
      }
      v30[0] = (__int64)std::wstring::c_str(v29);
      CAppBackupListenerTelemetry::AccessRegKey_Error<unsigned short const (&)[47],unsigned short const *,long &>(
        v20,
        v30,
        &v24);
    }
    if ( phkResult[0] )
    {
      RegCloseKey(phkResult[0]);
    }
  }
  if ( v26 )
  {
    v21 = (_QWORD *)(*(_QWORD *)std::_Hash<std::_Umap_traits<std::wstring,std::unordered_map<winrt::hstring,std::wstring>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::unordered_map<winrt::hstring,std::wstring>>>,0>>::_Try_emplace<std::wstring const &,>(
                                  v14,
                                  (__int64)v30,
                                  (__int64)v29)
                   + 48LL);
    if ( !v26 )
    {
      std::_Throw_bad_optional_access();
    }
    std::_Hash<std::_Umap_traits<winrt::hstring,std::wstring,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,std::wstring>>,0>>::erase(
      v21,
      (__int64 *)&v25);
    *(_BYTE *)(a2 + 8) = 0;
    if ( v26 )
    {
      v22 = (volatile signed __int32 *)v25;
      v25 = 0LL;
      *(_QWORD *)a2 = v22;
      *(_BYTE *)(a2 + 8) = 1;
    }
  }
  else
  {
    *(_BYTE *)(a2 + 8) = 0;
  }
  _Mtx_unlock(v12);
  if ( v26 )
  {
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v25);
  }
  std::wstring::_Tidy_deallocate((__int64)v29);
  std::wstring::_Tidy_deallocate((__int64)v31);
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return a2;
}
