/*
 * XREFs of ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x180028D70
 * Callers:
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x180041E98 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x180042324 (-QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180042724 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180042CB0 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 * Callees:
 *     ?GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@@Z @ 0x1800290E0 (-GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV-$uni.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800291C8 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F610 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800694E0 (-CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800D9730 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x18017572C (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801780D8 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
        DWORD *a1,
        struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *a2,
        struct Microsoft::Diagnostics::AppIdKey *a3)
{
  char *v6; // rbx
  unsigned int v7; // edx
  bool v8; // r8
  _BYTE *v9; // r14
  HANDLE v10; // rdi
  __int64 v11; // rax
  __int64 v13; // r15
  WCHAR *v14; // rcx
  __int64 v15; // rax
  WCHAR *v16; // rcx
  __int64 v17; // rax
  WCHAR *v18; // rcx
  __int64 v19; // rax
  WCHAR *v20; // rax
  _BYTE *v21; // rsi
  HANDLE v22; // rax
  LPWSTR StringSid[2]; // [rsp+20h] [rbp-E0h] BYREF
  HANDLE TokenHandle; // [rsp+30h] [rbp-D0h] BYREF
  char v25; // [rsp+38h] [rbp-C8h]
  HANDLE v26[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE ProcessInformation[2048]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = (char *)OpenProcess(0x1000u, 0, *a1);
  v26[0] = v6;
  if ( ((unsigned __int64)(v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    if ( GetLastError() == 5 )
    {
      TokenHandle = 0LL;
      v25 = 0;
      if ( (int)Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, v7, v8) >= 0 )
      {
        v22 = OpenProcess(0x1000u, 0, *a1);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          v26,
          v22);
        v6 = (char *)v26[0];
      }
      Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
    }
    if ( ((unsigned __int64)(v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      if ( (unsigned __int64)(v6 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        return 0;
LABEL_14:
      CloseHandle(v6);
      return 0;
    }
  }
  TokenHandle = 0LL;
  v9 = ProcessInformation;
  if ( (int)Microsoft::Diagnostics::Utils::Os::GetTelemetryProcessInformation(v6, ProcessInformation) < 0 )
  {
    if ( TokenHandle )
      operator delete[](TokenHandle);
    goto LABEL_14;
  }
  v10 = TokenHandle;
  if ( TokenHandle )
    v9 = TokenHandle;
  v11 = *((_QWORD *)a1 + 1);
  if ( v11 && v11 != *((_QWORD *)v9 + 1) && v11 != *((_QWORD *)v9 + 2) )
  {
    if ( TokenHandle )
      operator delete[](TokenHandle);
    goto LABEL_14;
  }
  *((_DWORD *)a2 + 1) = *a1;
  *((_DWORD *)a2 + 2) = *((_DWORD *)v9 + 14);
  *((_QWORD *)a2 + 2) = *((_QWORD *)v9 + 6);
  *((_QWORD *)a2 + 3) = *((_QWORD *)v9 + 1);
  *((_QWORD *)a2 + 4) = *((_QWORD *)v9 + 2);
  *((_DWORD *)a2 + 3) = 0;
  v13 = -1LL;
  if ( *((_DWORD *)v9 + 22) )
  {
    v14 = (WCHAR *)&v9[*((unsigned int *)v9 + 22)];
    StringSid[0] = v14;
    v15 = -1LL;
    do
      ++v15;
    while ( v14[v15] );
    StringSid[1] = (LPWSTR)v15;
    *((_DWORD *)a2 + 3) = Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash(StringSid);
  }
  if ( *((_DWORD *)v9 + 18) )
  {
    v21 = &v9[*((unsigned int *)v9 + 18)];
    StringSid[0] = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
      StringSid,
      0LL);
    if ( ConvertSidToStringSidW(v21, StringSid) )
      std::wstring::assign((char *)a2 + 56, StringSid[0]);
    if ( StringSid[0] )
      LocalFree(StringSid[0]);
  }
  *((_DWORD *)a3 + 24) = *((_DWORD *)v9 + 16);
  *((_DWORD *)a3 + 25) = *((_DWORD *)v9 + 17);
  if ( *((_DWORD *)v9 + 19) )
  {
    v16 = (WCHAR *)&v9[*((unsigned int *)v9 + 19)];
    StringSid[0] = v16;
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    StringSid[1] = (LPWSTR)v17;
    std::wstring::assign<std::wstring_view,0>(a3);
  }
  if ( *((_DWORD *)v9 + 20) )
  {
    v18 = (WCHAR *)&v9[*((unsigned int *)v9 + 20)];
    StringSid[0] = v18;
    v19 = -1LL;
    do
      ++v19;
    while ( v18[v19] );
    StringSid[1] = (LPWSTR)v19;
    std::wstring::assign<std::wstring_view,0>((char *)a3 + 32);
  }
  if ( *((_DWORD *)v9 + 21) )
  {
    v20 = (WCHAR *)&v9[*((unsigned int *)v9 + 21)];
    StringSid[0] = v20;
    do
      ++v13;
    while ( v20[v13] );
    StringSid[1] = (LPWSTR)v13;
    std::wstring::assign<std::wstring_view,0>((char *)a3 + 64);
  }
  if ( v10 )
    operator delete[](v10);
  CloseHandle(v6);
  return 1;
}
