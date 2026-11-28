/*
 * XREFs of ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801F91F0
 * Callers:
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1801F6824 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F6CC0 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801F7C4C (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801F7F40 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1801F8820 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x1801FAF80 (-HandleFirstTime@StartList@@AEAAJAEBV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@AT.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801FCB8C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     _wcslwr_s @ 0x18000FEE0 (_wcslwr_s.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x1801F7A1C (-PrepareWrite2@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F84D4 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ??0Accommodation@@AEAA@PEBG@Z @ 0x1801F8AC4 (--0Accommodation@@AEAA@PEBG@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F8F6C (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z @ 0x1801F9550 (-QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z.c)
 *     ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z @ 0x1801F95B8 (-QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTr.c)
 *     wcscmp_0 @ 0x1802350C7 (wcscmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
struct Accommodation *__fastcall Accommodation::Open(char *a1)
{
  __int64 v2; // rax
  LPCWSTR v3; // rbx
  HKEY v4; // r15
  Accommodation *v5; // r14
  LPCWSTR v6; // rdx
  wchar_t **v7; // r12
  wchar_t *v8; // r15
  __int64 v9; // rsi
  HKEY v11[3]; // [rsp+30h] [rbp-58h] BYREF
  ATL::CAtlException *v12; // [rsp+48h] [rbp-40h] BYREF
  LPCWSTR lpSubKey; // [rsp+98h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+A0h] [rbp+18h] BYREF
  Accommodation *v15; // [rsp+A8h] [rbp+20h]

  lpSubKey = (LPCWSTR)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  try
  {
    ATL::CSimpleStringT<unsigned short,0>::SetString(
      (int **)&lpSubKey,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATs\\",
      63);
    if ( a1 )
    {
      v2 = -1LL;
      do
        ++v2;
      while ( *(_WORD *)&a1[2 * v2] );
    }
    else
    {
      LODWORD(v2) = 0;
    }
    ATL::CSimpleStringT<unsigned short,0>::Append((const void **)&lpSubKey, a1, v2);
  }
  catch ( ATL::CAtlException *v12 )
  {
    v6 = lpSubKey - 12;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpSubKey - 2, 0xFFFFFFFF) > 1 )
      return 0LL;
    goto LABEL_25;
  }
  memset(v11, 0, sizeof(v11));
  hKey = 0LL;
  v3 = lpSubKey;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &hKey) )
  {
LABEL_11:
    v6 = v3 - 12;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 - 2, 0xFFFFFFFF) > 1 )
      return 0LL;
LABEL_25:
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v6 + 8LL))(*(_QWORD *)v6);
    return 0LL;
  }
  v4 = hKey;
  v11[0] = hKey;
  v15 = (Accommodation *)operator new(0x58uLL);
  v5 = Accommodation::Accommodation(v15, (unsigned __int16 *)a1);
  v15 = v5;
  if ( !v5 )
  {
    if ( v4 )
      RegCloseKey(v4);
    goto LABEL_11;
  }
  Accommodation::QueryStringValue((ATL::CRegKey *)v11, L"ApplicationName");
  Accommodation::QueryStringValue((ATL::CRegKey *)v11, L"Description");
  Accommodation::QueryStringValue((ATL::CRegKey *)v11, L"StartExe");
  Accommodation::QueryStringValue((ATL::CRegKey *)v11, L"StartParams");
  v7 = (wchar_t **)((char *)v5 + 40);
  Accommodation::QueryStringValue((ATL::CRegKey *)v11, L"SimpleProfile");
  Accommodation::QueryStringValue((ATL::CRegKey *)v11, L"Profile");
  Accommodation::QueryStringValue((ATL::CRegKey *)v11, L"ATExe");
  Accommodation::QueryDWORDValue((struct ATL::CRegKey *)v11, L"TerminateOnDesktopSwitch", (unsigned int *)v5 + 16, 1u);
  Accommodation::QueryDWORDValue((struct ATL::CRegKey *)v11, L"CopySettingsToLockedDesktop", (unsigned int *)v5 + 17, 0);
  Accommodation::QueryStringValue((ATL::CRegKey *)v11, L"SecureDesktopAccommodation");
  Accommodation::QueryDWORDValue((struct ATL::CRegKey *)v11, L"PassiveAutoStartBehavior", (unsigned int *)v5 + 20, 0);
  v8 = (wchar_t *)*((_QWORD *)v5 + 5);
  if ( wcscmp_0(v8, L"SystemSetting") )
  {
    v9 = *((int *)v8 - 4);
    if ( ((1 - *((_DWORD *)v8 - 2)) | (*((_DWORD *)v8 - 3) - (int)v9)) < 0 )
    {
      ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)v5 + 5, v9);
      v8 = *v7;
    }
    wcslwr_s(v8, (int)v9 + 1);
    if ( (int)v9 < 0 || (int)v9 > *((_DWORD *)*v7 - 3) )
      ATL::AtlThrowImpl(-2147024809);
    *((_DWORD *)*v7 - 4) = v9;
    (*v7)[v9] = 0;
  }
  if ( v11[0] )
    RegCloseKey(v11[0]);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 - 2, 0xFFFFFFFF) <= 1 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v3 - 3) + 8LL))(*((_QWORD *)v3 - 3));
  return v5;
}
