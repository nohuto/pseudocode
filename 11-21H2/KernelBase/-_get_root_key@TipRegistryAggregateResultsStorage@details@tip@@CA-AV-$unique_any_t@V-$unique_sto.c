/*
 * XREFs of ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180060EF4
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x18005FCFC (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 *     ?save@TipRegistryAggregateResultsStorage@details@tip@@QEAA_NXZ @ 0x18005FFE4 (-save@TipRegistryAggregateResultsStorage@details@tip@@QEAA_NXZ.c)
 *     ?_load@TipRegistryAggregateResultsStorage@details@tip@@AEAAXXZ @ 0x180060070 (-_load@TipRegistryAggregateResultsStorage@details@tip@@AEAAXXZ.c)
 *     ?set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip@@SA_N_J@Z @ 0x1800B3454 (-set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip@@SA_N_J@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000DC24 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800350DC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetPersistedRegistryLocationW @ 0x1800351A0 (GetPersistedRegistryLocationW.c)
 *     RegCreateKeyExInternalW @ 0x180043C10 (RegCreateKeyExInternalW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180140CF0 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

HKEY *__fastcall tip::details::TipRegistryAggregateResultsStorage::_get_root_key(HKEY *a1)
{
  ULONG PersistedRegistryLocationW; // eax
  void *v3; // rdx
  unsigned int v4; // r8d
  unsigned __int16 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  bool v9; // zf
  __int64 v10; // rcx
  unsigned __int16 *v11; // r8
  __int64 v12; // rax
  char *v13; // r9
  unsigned __int16 v14; // dx
  unsigned __int16 *v15; // rax
  int v16; // eax
  unsigned int v18; // [rsp+20h] [rbp-258h]
  WCHAR v19[264]; // [rsp+50h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  *a1 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    a1,
    0LL);
  PersistedRegistryLocationW = GetPersistedRegistryLocationW(
                                 L"TipRootKey",
                                 L"SYSTEM\\Software\\Microsoft\\TIP",
                                 v19,
                                 0x208u,
                                 0LL);
  if ( PersistedRegistryLocationW )
    wil::details::in1diag3::_FailFast_Win32(retaddr, v3, v4, (const char *)PersistedRegistryLocationW, v18);
  v5 = v19;
  v6 = 260LL;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v6;
  }
  while ( v6 );
  v7 = (260 - v6) & -(__int64)(v6 != 0);
  v8 = v6 == 0 ? (const char *)0x80070057LL : 0LL;
  if ( !v6 )
    goto LABEL_18;
  v10 = 260 - v7;
  v9 = v7 == 260;
  v11 = &v19[v7];
  if ( !v9 )
  {
    v12 = 2147483646LL;
    v13 = (char *)((char *)L"\\" - (char *)v11);
    do
    {
      if ( !v12 )
        break;
      v14 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v13);
      if ( !v14 )
        break;
      *v11 = v14;
      --v12;
      ++v11;
      --v10;
    }
    while ( v10 );
  }
  v15 = v11 - 1;
  if ( v10 )
    v15 = v11;
  *v15 = 0;
  v8 = v10 == 0 ? (const char *)0x8007007ALL : 0LL;
  if ( !v10 )
LABEL_18:
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x33,
      (unsigned int)"mincore\\testinproduction\\include\\tip_storage_durable.h",
      v8,
      v18);
  v16 = StringCchCatW(v19, 260LL, (char *)L"AggregateResults");
  if ( v16 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x34,
      (unsigned int)"mincore\\testinproduction\\include\\tip_storage_durable.h",
      (const char *)(unsigned int)v16,
      v18);
  RegCreateKeyExInternalW(-2147483646LL, v19, 0, 0LL, 0, 0x3001Fu, 0LL, a1, 0LL, 0LL);
  return a1;
}
