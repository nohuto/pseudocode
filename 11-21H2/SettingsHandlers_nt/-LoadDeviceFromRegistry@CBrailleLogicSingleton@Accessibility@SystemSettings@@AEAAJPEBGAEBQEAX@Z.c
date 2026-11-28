/*
 * XREFs of ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x180043068
 * Callers:
 *     ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18004344C (-LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU234@AEBU234@@Z @ 0x180027A34 (--$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@-$vector@UBrailleDev.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002D758 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _alloca_probe @ 0x180235070 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDeviceFromRegistry(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        WCHAR *a2,
        HUSKEY *a3)
{
  unsigned __int32 v5; // eax
  unsigned int v6; // ebx
  unsigned __int32 v8; // eax
  unsigned int v9; // ebx
  unsigned __int32 v10; // eax
  unsigned int v11; // ebx
  unsigned __int32 v12; // eax
  unsigned int v13; // ebx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r8
  _QWORD *v18; // rbx
  unsigned int fIgnoreHKCU; // [rsp+20h] [rbp-1868h]
  unsigned int fIgnoreHKCUa; // [rsp+20h] [rbp-1868h]
  unsigned int fIgnoreHKCUb; // [rsp+20h] [rbp-1868h]
  unsigned int fIgnoreHKCUc; // [rsp+20h] [rbp-1868h]
  HUSKEY phNewUSKey; // [rsp+40h] [rbp-1848h] BYREF
  DWORD v24; // [rsp+48h] [rbp-1840h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-183Ch] BYREF
  DWORD v26; // [rsp+50h] [rbp-1838h] BYREF
  __int64 v27; // [rsp+58h] [rbp-1830h]
  char *v28[4]; // [rsp+60h] [rbp-1828h] BYREF
  char *v29[4]; // [rsp+80h] [rbp-1808h] BYREF
  char *v30[4]; // [rsp+A0h] [rbp-17E8h] BYREF
  char *v31[4]; // [rsp+C0h] [rbp-17C8h] BYREF
  _WORD pvData[1000]; // [rsp+E0h] [rbp-17A8h] BYREF
  _WORD Src[1000]; // [rsp+8B0h] [rbp-FD8h] BYREF
  _WORD v34[1000]; // [rsp+1080h] [rbp-808h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1888h] [rbp+0h]

  phNewUSKey = 0LL;
  v5 = SHRegOpenUSKeyW(a2, 0x20019u, *a3, &phNewUSKey, 0);
  if ( v5 )
  {
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x47C,
           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
           (const char *)v5,
           fIgnoreHKCU);
    if ( phNewUSKey )
      SHRegCloseUSKey(phNewUSKey);
    return v6;
  }
  else
  {
    pcbData = 1000;
    v8 = SHRegQueryUSValueW(phNewUSKey, L"Manufacturer", 0LL, pvData, &pcbData, 0, 0LL, 0);
    if ( v8 )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x488,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
             (const char *)v8,
             fIgnoreHKCUa);
      if ( phNewUSKey )
        SHRegCloseUSKey(phNewUSKey);
      return v9;
    }
    else
    {
      v26 = 1000;
      v10 = SHRegQueryUSValueW(phNewUSKey, L"ConnectionType", 0LL, Src, &v26, 0, 0LL, 0);
      if ( v10 )
      {
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x494,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)v10,
                fIgnoreHKCUb);
        if ( phNewUSKey )
          SHRegCloseUSKey(phNewUSKey);
        return v11;
      }
      else
      {
        v24 = 1000;
        v12 = SHRegQueryUSValueW(phNewUSKey, L"SerialPort", 0LL, v34, &v24, 0, 0LL, 0);
        if ( v12 )
        {
          v13 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x4A0,
                  (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                  (const char *)v12,
                  fIgnoreHKCUc);
          if ( phNewUSKey )
            SHRegCloseUSKey(phNewUSKey);
          return v13;
        }
        else
        {
          v28[2] = 0LL;
          v28[3] = (char *)7;
          LOWORD(v28[0]) = 0;
          v14 = -1LL;
          v15 = -1LL;
          do
            ++v15;
          while ( a2[v15] );
          std::wstring::assign(v28, a2, v15);
          v29[2] = 0LL;
          v29[3] = (char *)7;
          LOWORD(v29[0]) = 0;
          v16 = -1LL;
          do
            ++v16;
          while ( pvData[v16] );
          std::wstring::assign(v29, pvData, v16);
          v30[2] = 0LL;
          v30[3] = (char *)7;
          LOWORD(v30[0]) = 0;
          v17 = -1LL;
          do
            ++v17;
          while ( Src[v17] );
          std::wstring::assign(v30, Src, v17);
          v31[2] = 0LL;
          v31[3] = (char *)7;
          LOWORD(v31[0]) = 0;
          do
            ++v14;
          while ( v34[v14] );
          std::wstring::assign(v31, v34, v14);
          v18 = (_QWORD *)*((_QWORD *)this + 31);
          if ( v18 == *((_QWORD **)this + 32) )
          {
            std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Emplace_reallocate<SystemSettings::Accessibility::BrailleDeviceInfo const &>(
              (SystemSettings::Accessibility::BrailleDeviceInfo **)this + 30,
              *((SystemSettings::Accessibility::BrailleDeviceInfo **)this + 31),
              (__int64)v28);
          }
          else
          {
            v27 = *((_QWORD *)this + 31);
            std::wstring::wstring(v18, (__int64)v28);
            std::wstring::wstring(v18 + 4, (__int64)v29);
            std::wstring::wstring(v18 + 8, (__int64)v30);
            std::wstring::wstring(v18 + 12, (__int64)v31);
            *((_QWORD *)this + 31) += 128LL;
          }
          SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v28);
          if ( phNewUSKey )
            SHRegCloseUSKey(phNewUSKey);
          return 0LL;
        }
      }
    }
  }
}
