/*
 * XREFs of ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x18004D4F8
 * Callers:
 *     ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x18004B638 (-QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x18004BA40 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x18004BE6C (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18004C320 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 * Callees:
 *     ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002C25C (-CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@@Z @ 0x18004D85C (-GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV-$uni.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3E0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180052708 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x180091B10 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1801330A4 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016785C (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x1801693FC (--_V@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
        DWORD *a1,
        struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *a2,
        struct Microsoft::Diagnostics::AppIdKey *a3)
{
  char *v5; // rbx
  char v6; // r14
  unsigned int v7; // edx
  bool v8; // r8
  __int64 v10; // r12
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  _BYTE *v14; // rsi
  __int64 v15; // rax
  HANDLE v16; // rax
  LPWSTR StringSid[2]; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE ProcessInformation[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+68h] [rbp-98h]
  __int64 v22; // [rsp+70h] [rbp-90h]
  __int64 v23; // [rsp+90h] [rbp-70h]
  int v24; // [rsp+98h] [rbp-68h]
  int v25; // [rsp+A0h] [rbp-60h]
  int v26; // [rsp+A4h] [rbp-5Ch]
  int v27; // [rsp+A8h] [rbp-58h]
  unsigned int v28; // [rsp+ACh] [rbp-54h]
  unsigned int v29; // [rsp+B0h] [rbp-50h]
  unsigned int v30; // [rsp+B4h] [rbp-4Ch]
  unsigned int v31; // [rsp+B8h] [rbp-48h]

  v5 = (char *)OpenProcess(0x1000u, 0, *a1);
  v19[0] = v5;
  v6 = 0;
  if ( ((unsigned __int64)(v5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    if ( GetLastError() == 5 )
    {
      StringSid[0] = 0LL;
      LOBYTE(StringSid[1]) = 0;
      if ( (int)Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege((PHANDLE)StringSid, v7, v8) >= 0 )
      {
        v16 = OpenProcess(0x1000u, 0, *a1);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          v19,
          v16);
        v5 = (char *)v19[0];
      }
      Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)StringSid);
    }
    if ( ((unsigned __int64)(v5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      if ( (unsigned __int64)(v5 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        return 0;
LABEL_5:
      CloseHandle(v5);
      return 0;
    }
  }
  if ( (int)Microsoft::Diagnostics::Utils::Os::GetTelemetryProcessInformation(v5, ProcessInformation) < 0 )
    goto LABEL_5;
  v15 = *((_QWORD *)a1 + 1);
  if ( !v15 || v15 == v21 || v15 == v22 )
  {
    *((_DWORD *)a2 + 1) = *a1;
    *((_DWORD *)a2 + 2) = v24;
    *((_QWORD *)a2 + 2) = v23;
    *((_QWORD *)a2 + 3) = v21;
    *((_QWORD *)a2 + 4) = v22;
    *((_DWORD *)a2 + 3) = 0;
    v10 = -1LL;
    if ( v31 )
    {
      StringSid[0] = (LPWSTR)&ProcessInformation[v31];
      v11 = -1LL;
      do
        ++v11;
      while ( *(_WORD *)&ProcessInformation[2 * v11 + v31] );
      StringSid[1] = (LPWSTR)v11;
      *((_DWORD *)a2 + 3) = Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash((__m128i *)StringSid);
    }
    if ( v27 )
    {
      v14 = &ProcessInformation[v27];
      StringSid[0] = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
        StringSid,
        0LL);
      if ( ConvertSidToStringSidW(v14, StringSid) )
        std::wstring::assign((void **)a2 + 7, StringSid[0]);
      if ( StringSid[0] )
        LocalFree(StringSid[0]);
    }
    *((_DWORD *)a3 + 24) = v25;
    *((_DWORD *)a3 + 25) = v26;
    if ( v28 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)&ProcessInformation[2 * v12 + v28] );
      std::wstring::assign<std::wstring_view,0>(a3);
    }
    if ( v29 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( *(_WORD *)&ProcessInformation[2 * v13 + v29] );
      std::wstring::assign<std::wstring_view,0>((char *)a3 + 32);
    }
    if ( v30 )
    {
      do
        ++v10;
      while ( *(_WORD *)&ProcessInformation[2 * v10 + v30] );
      std::wstring::assign<std::wstring_view,0>((char *)a3 + 64);
    }
    v6 = 1;
  }
  CloseHandle(v5);
  return v6;
}
