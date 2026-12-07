/*
 * XREFs of ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?SHRegCloseUSKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?clear@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAXXZ
 *     ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDevicesFromRegistry(
        SystemSettings::Accessibility::BrailleDeviceInfo **this)
{
  unsigned __int32 USValueW; // eax
  __int64 v3; // rax
  char v4; // bl
  const WCHAR *v5; // rcx
  unsigned __int32 v6; // eax
  DWORD v7; // ebx
  DWORD i; // edx
  __int64 v9; // rax
  int v10; // eax
  unsigned int pcbData; // [rsp+28h] [rbp-E0h]
  DWORD pcchName[2]; // [rsp+48h] [rbp-C0h] BYREF
  HUSKEY phNewUSKey; // [rsp+50h] [rbp-B8h] BYREF
  DWORD v14[2]; // [rsp+58h] [rbp-B0h] BYREF
  void *v15; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v16[32]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v17[32]; // [rsp+88h] [rbp-80h] BYREF
  _WORD pvData[128]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR pwzName[1000]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+990h] [rbp+888h]

  LODWORD(v15) = 0;
  std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::clear(this + 30);
  v14[0] = 256;
  USValueW = SHRegGetUSValueW(L"Software\\Microsoft\\Narrator\\NoRoam", L"BrailleDeviceId", 0LL, pvData, v14, 0, 0LL, 0);
  if ( USValueW )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      1275LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)USValueW);
    v3 = std::wstring::wstring((__int64)v16, &pszDefault);
    v4 = 2;
  }
  else
  {
    v3 = std::wstring::wstring((__int64)v17, pvData);
    v4 = 1;
  }
  std::wstring::operator=((_OWORD *)this + 13, v3);
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v16);
  }
  if ( (v4 & 1) != 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)v17);
  }
  phNewUSKey = 0LL;
  v5 = (const WCHAR *)pwzPath;
  if ( (unsigned __int64)qword_180383418 >= 8 )
  {
    v5 = pwzPath[0];
  }
  v6 = SHRegCreateUSKeyW(v5, 8u, 0LL, &phNewUSKey, 2u);
  if ( v6 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      1286LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v6,
      pcbData);
  }
  v7 = 0;
  pcchName[0] = 1000;
  for ( i = 0; !SHRegEnumUSKeyW(phNewUSKey, i, pwzName, pcchName, SHREGENUM_HKCU); i = v7 )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( pwzName[v9] );
    if ( v9 )
    {
      v15 = phNewUSKey;
      v10 = SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDeviceFromRegistry(
              (SystemSettings::Accessibility::CBrailleLogicSingleton *)this,
              pwzName,
              &v15);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1301LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v10);
      }
      pcchName[0] = 1000;
      ++v7;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
}
