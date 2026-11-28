/*
 * XREFs of ?RetrieveInstallResult@SessionIdStore@@QEBAJW4PayloadType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAJ@Z @ 0x1800CFDF0
 * Callers:
 *     ?GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CE960 (-GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA-AW4PayloadState@@AEBV-$basic_str.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004BB4C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x180074D94 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180074D94.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SessionIdStore::RetrieveInstallResult(__int64 a1, int a2, const WCHAR *a3, _DWORD *a4)
{
  wchar_t **v6; // rax
  wchar_t *v7; // rdx
  unsigned __int64 v8; // r8
  const WCHAR *v9; // rdx
  unsigned __int32 ValueW; // eax
  unsigned int pdwType; // [rsp+20h] [rbp-29h]
  void *v13[2]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v14; // [rsp+50h] [rbp+7h]
  unsigned __int64 v15; // [rsp+58h] [rbp+Fh]
  DWORD pcbData; // [rsp+60h] [rbp+17h] BYREF
  int pvData; // [rsp+64h] [rbp+1Bh] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+68h] [rbp+1Fh] BYREF
  unsigned __int64 v19; // [rsp+80h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v6 = &off_18027A530;
  do
  {
    if ( *((_DWORD *)v6 + 2) == a2 )
      break;
    v6 += 2;
  }
  while ( v6 != &off_18027A5C0 );
  v7 = *v6;
  v14 = 0LL;
  v15 = 7LL;
  LOWORD(v13[0]) = 0;
  v8 = -1LL;
  do
    ++v8;
  while ( v7[v8] );
  std::wstring::assign((char **)v13, v7, v8);
  std::operator+<unsigned short>(
    (__int64)lpSubKey,
    (char *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\LanguageComponentsInstaller\\InstallResults\\",
    v13);
  if ( v15 >= 8 )
    std::_Deallocate<16,0>((char *)v13[0], 2 * v15 + 2);
  v14 = 0LL;
  v15 = 7LL;
  LOWORD(v13[0]) = 0;
  pcbData = 4;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const WCHAR **)a3;
  v9 = (const WCHAR *)lpSubKey;
  if ( v19 >= 8 )
    v9 = lpSubKey[0];
  ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, v9, a3, 0x10u, 0LL, &pvData, &pcbData);
  if ( ValueW - 2 <= 1 )
  {
    if ( v19 >= 8 )
      std::_Deallocate<16,0>((char *)lpSubKey[0], 2 * v19 + 2);
    return 2147943568LL;
  }
  else
  {
    if ( ValueW )
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        39LL,
        (__int64)"onecore\\internal\\Shell\\inc\\SessionIdStore.h",
        (const char *)ValueW,
        pdwType);
    *a4 = pvData;
    if ( v19 >= 8 )
      std::_Deallocate<16,0>((char *)lpSubKey[0], 2 * v19 + 2);
    return 0LL;
  }
}
