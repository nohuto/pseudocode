/*
 * XREFs of ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x18027AF14
 * Callers:
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x180279100 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x18027951C (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x18027A020 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18027A214 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x18027A724 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x18027C718 (-HandleFirstTime@StartList@@AEAAJAEBV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@AT.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18027DC94 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180043198 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180043200 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x180278CA8 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180279E64 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x18027A41C (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ??0Accommodation@@AEAA@PEBG@Z @ 0x18027A970 (--0Accommodation@@AEAA@PEBG@Z.c)
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z @ 0x18027AB68 (--9ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z @ 0x18027AB8C (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z.c)
 *     ?MakeLower@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV12@XZ @ 0x18027AEB8 (-MakeLower@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV12@XZ.c)
 *     ?QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z @ 0x18027B114 (-QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z.c)
 *     ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z @ 0x18027B150 (-QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTr.c)
 */

// Hidden C++ exception states: #wind=4
struct Accommodation *__fastcall Accommodation::Open(unsigned __int16 *a1)
{
  unsigned __int16 *v2; // rbx
  ATL::CStringData *v3; // rcx
  Accommodation *v4; // rdi
  HKEY v6[3]; // [rsp+20h] [rbp-28h] BYREF
  ATL::CAtlException *v7; // [rsp+38h] [rbp-10h] BYREF
  unsigned __int16 *v8; // [rsp+58h] [rbp+10h] BYREF
  Accommodation *v9; // [rsp+60h] [rbp+18h]

  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v8);
  try
  {
    ATL::CSimpleStringT<unsigned short,0>::SetString(
      (const void **)&v8,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATs\\",
      63);
    ATL::CSimpleStringT<unsigned short,0>::Append((__int64)&v8, (__int64)a1);
  }
  catch ( ATL::CAtlException *v7 )
  {
    v3 = (ATL::CStringData *)(v8 - 12);
    goto LABEL_8;
  }
  memset(v6, 0, sizeof(v6));
  v2 = v8;
  if ( (unsigned int)ATL::CRegKey::Open(v6, HKEY_LOCAL_MACHINE, (const WCHAR *)v8, 0x20019u)
    || (v9 = (Accommodation *)operator new(0x58uLL), v4 = Accommodation::Accommodation(v9, a1), (v9 = v4) == 0LL) )
  {
    ATL::CRegKey::Close(v6);
    v3 = (ATL::CStringData *)(v2 - 12);
LABEL_8:
    ATL::CStringData::Release(v3);
    return 0LL;
  }
  else
  {
    Accommodation::QueryStringValue((ATL::CRegKey *)v6, L"ApplicationName");
    Accommodation::QueryStringValue((ATL::CRegKey *)v6, (unsigned __int16 *)&stru_180351150);
    Accommodation::QueryStringValue((ATL::CRegKey *)v6, L"StartExe");
    Accommodation::QueryStringValue((ATL::CRegKey *)v6, L"StartParams");
    Accommodation::QueryStringValue((ATL::CRegKey *)v6, L"SimpleProfile");
    Accommodation::QueryStringValue((ATL::CRegKey *)v6, L"Profile");
    Accommodation::QueryStringValue((ATL::CRegKey *)v6, L"ATExe");
    Accommodation::QueryDWORDValue((struct ATL::CRegKey *)v6, L"TerminateOnDesktopSwitch", (unsigned int *)v4 + 16, 1u);
    Accommodation::QueryDWORDValue(
      (struct ATL::CRegKey *)v6,
      L"CopySettingsToLockedDesktop",
      (unsigned int *)v4 + 17,
      0);
    Accommodation::QueryStringValue((ATL::CRegKey *)v6, L"SecureDesktopAccommodation");
    Accommodation::QueryDWORDValue((struct ATL::CRegKey *)v6, L"PassiveAutoStartBehavior", (unsigned int *)v4 + 20, 0);
    if ( ATL::operator!=((unsigned __int16 **)v4 + 5) )
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::MakeLower((const void **)v4 + 5);
    ATL::CRegKey::Close(v6);
    ATL::CStringData::Release((ATL::CStringData *)(v2 - 12));
    return v4;
  }
}
