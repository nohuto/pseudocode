/*
 * XREFs of ?RetrieveInstallResult@SessionIdStore@@QEBAJW4PayloadType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAJ@Z
 * Callers:
 *     ?GetActualPayloadStatus@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AU?$pair@W4PayloadState@@J@std@@AEBVCbsLanguageFeature@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SessionIdStore::RetrieveInstallResult(__int64 a1, int a2, const WCHAR *a3, _DWORD *a4, __int64 a5)
{
  wchar_t **v8; // rdx
  const WCHAR *v9; // rdx
  unsigned __int32 ValueW; // eax
  unsigned int v12; // [rsp+20h] [rbp-19h]
  void *v13[4]; // [rsp+40h] [rbp+7h] BYREF
  int pvData; // [rsp+60h] [rbp+27h] BYREF
  DWORD pcbData; // [rsp+64h] [rbp+2Bh] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+68h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v8 = &off_180313870;
  do
  {
    if ( *((_DWORD *)v8 + 2) == a2 )
    {
      break;
    }
    v8 += 2;
  }
  while ( v8 != &off_180313920 );
  std::wstring::wstring(v13, *v8);
  std::operator+<unsigned short>(
    (__int64)lpSubKey,
    (char *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\LanguageComponentsInstaller\\InstallResults\\",
    v13);
  std::wstring::_Tidy_deallocate(v13);
  pvData = 0;
  pcbData = 4;
  if ( *((_QWORD *)a3 + 3) > 7uLL )
  {
    a3 = *(const WCHAR **)a3;
  }
  v9 = (const WCHAR *)lpSubKey;
  if ( lpSubKey[3] > (LPCWSTR)7 )
  {
    v9 = lpSubKey[0];
  }
  ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, v9, a3, 0x10u, 0LL, &pvData, &pcbData);
  if ( ValueW - 2 <= 1 )
  {
    std::wstring::_Tidy_deallocate((void **)lpSubKey);
    return 2147943568LL;
  }
  else
  {
    if ( ValueW )
    {
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        39LL,
        (__int64)"OneCore\\Internal\\Shell\\inc\\SessionIdStore.h",
        (const char *)ValueW,
        v12);
    }
    *a4 = pvData;
    std::wstring::_Tidy_deallocate((void **)lpSubKey);
    return 0LL;
  }
}
