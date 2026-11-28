/*
 * XREFs of ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x18027A724
 * Callers:
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x18027C444 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x180281F44 (-CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180043198 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180043200 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?NewNode@?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAVAccommodation@@PEAV312@1@Z @ 0x18027A85C (-NewNode@-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@AEAAPEAV.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x18027AF14 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATManager::GetAccommodations(__int64 a1)
{
  DWORD v2; // edi
  DWORD i; // edx
  __int64 v4; // rax
  __int64 *v5; // rcx
  DWORD cchName; // [rsp+48h] [rbp-69h] BYREF
  HKEY hKey[3]; // [rsp+50h] [rbp-61h] BYREF
  struct Accommodation *v9; // [rsp+68h] [rbp-49h] BYREF
  WCHAR Name[64]; // [rsp+78h] [rbp-39h] BYREF

  memset(hKey, 0, sizeof(hKey));
  if ( !(unsigned int)ATL::CRegKey::Open(
                        hKey,
                        HKEY_LOCAL_MACHINE,
                        (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATs",
                        0x20019u) )
  {
    v2 = 0;
    for ( i = 0; ; i = v2 )
    {
      cchName = 64;
      if ( RegEnumKeyExW(hKey[0], i, Name, &cchName, 0LL, 0LL, 0LL, 0LL) == 259 )
        break;
      v9 = Accommodation::Open((const unsigned __int16 *)Name);
      if ( v9 )
      {
        v4 = ATL::CAtlList<Accommodation *,ATL::CElementTraits<Accommodation *>>::NewNode(
               a1 + 304,
               &v9,
               *(_QWORD *)(a1 + 312));
        v5 = *(__int64 **)(a1 + 312);
        if ( v5 )
          *v5 = v4;
        else
          *(_QWORD *)(a1 + 304) = v4;
        *(_QWORD *)(a1 + 312) = v4;
      }
      ++v2;
    }
  }
  ATL::CRegKey::Close(hKey);
  return a1 + 304;
}
