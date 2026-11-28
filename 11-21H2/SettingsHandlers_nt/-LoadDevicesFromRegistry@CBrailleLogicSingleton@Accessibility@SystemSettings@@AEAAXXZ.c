/*
 * XREFs of ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18004344C
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180043BD0 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002D758 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x180043068 (-LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004B144 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004BB4C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDevicesFromRegistry(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  SystemSettings::Accessibility::BrailleDeviceInfo *v2; // rdi
  SystemSettings::Accessibility::BrailleDeviceInfo *v3; // rbx
  unsigned __int32 USValueW; // eax
  char **v5; // rsi
  char v6; // di
  unsigned __int64 v7; // r8
  char **v8; // rbx
  unsigned __int64 v9; // rdx
  const WCHAR *v10; // rcx
  unsigned __int32 v11; // eax
  DWORD v12; // ebx
  DWORD i; // edx
  __int64 v14; // rax
  int v15; // eax
  unsigned int pcbData; // [rsp+20h] [rbp-E0h]
  unsigned int pcbDataa; // [rsp+20h] [rbp-E0h]
  DWORD pcchName; // [rsp+40h] [rbp-C0h] BYREF
  HUSKEY phNewUSKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD v20; // [rsp+50h] [rbp-B0h] BYREF
  void *v21; // [rsp+58h] [rbp-A8h] BYREF
  char *v22[3]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v23; // [rsp+78h] [rbp-88h]
  char *v24[3]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v25; // [rsp+98h] [rbp-68h]
  WCHAR pvData[128]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pwzName[1000]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9A8h] [rbp+8A8h]

  LODWORD(v21) = 0;
  v2 = (SystemSettings::Accessibility::BrailleDeviceInfo *)*((_QWORD *)this + 31);
  v3 = (SystemSettings::Accessibility::BrailleDeviceInfo *)*((_QWORD *)this + 30);
  if ( v3 != v2 )
  {
    do
    {
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v3);
      v3 = (SystemSettings::Accessibility::BrailleDeviceInfo *)((char *)v3 + 128);
    }
    while ( v3 != v2 );
    v3 = (SystemSettings::Accessibility::BrailleDeviceInfo *)*((_QWORD *)this + 30);
  }
  *((_QWORD *)this + 31) = v3;
  v20 = 256;
  USValueW = SHRegGetUSValueW(
               L"Software\\Microsoft\\Narrator\\NoRoam",
               L"BrailleDeviceId",
               0LL,
               pvData,
               &v20,
               0,
               0LL,
               0);
  if ( USValueW )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x458,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)USValueW,
      pcbData);
    v22[2] = 0LL;
    v23 = 7LL;
    LOWORD(v22[0]) = 0;
    std::wstring::assign(v22, (void *)&pszDefault, 0LL);
    v5 = v22;
    v6 = 2;
  }
  else
  {
    v24[2] = 0LL;
    v25 = 7LL;
    LOWORD(v24[0]) = 0;
    v7 = -1LL;
    do
      ++v7;
    while ( pvData[v7] );
    std::wstring::assign(v24, pvData, v7);
    v5 = v24;
    v6 = 1;
  }
  v8 = (char **)((char *)this + 208);
  if ( (char **)((char *)this + 208) != v5 )
  {
    v9 = *((_QWORD *)this + 29);
    if ( v9 >= 8 )
      std::_Deallocate<16,0>(*v8, 2 * v9 + 2);
    *(_OWORD *)v8 = *(_OWORD *)v5;
    *((_OWORD *)this + 14) = *((_OWORD *)v5 + 1);
    v5[2] = 0LL;
    v5[3] = (char *)7;
    *(_WORD *)v5 = 0;
  }
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    if ( v23 >= 8 )
      std::_Deallocate<16,0>(v22[0], 2 * v23 + 2);
  }
  if ( (v6 & 1) != 0 && v25 >= 8 )
    std::_Deallocate<16,0>(v24[0], 2 * v25 + 2);
  phNewUSKey = 0LL;
  v10 = (const WCHAR *)&pwzPath;
  if ( (unsigned __int64)qword_18033B5F8 >= 8 )
    v10 = pwzPath;
  v11 = SHRegCreateUSKeyW(v10, 8u, 0LL, &phNewUSKey, 2u);
  if ( v11 )
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x463,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v11,
      pcbDataa);
  v12 = 0;
  pcchName = 1000;
  for ( i = 0; !SHRegEnumUSKeyW(phNewUSKey, i, pwzName, &pcchName, SHREGENUM_HKCU); i = v12 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( pwzName[v14] );
    if ( v14 )
    {
      v21 = phNewUSKey;
      v15 = SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDeviceFromRegistry(this, pwzName, &v21);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x472,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v15);
      pcchName = 1000;
      ++v12;
    }
  }
  if ( phNewUSKey )
    SHRegCloseUSKey(phNewUSKey);
}
