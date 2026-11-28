/*
 * XREFs of ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180618410
 * Callers:
 *     <none>
 * Callees:
 *     SHCLSIDFromString @ 0x180055870 (SHCLSIDFromString.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18031B32C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?IsIconHeaderProperty@@YAHPEBG@Z @ 0x18061810C (-IsIconHeaderProperty@@YAHPEBG@Z.c)
 *     ?IsShowDeskIconProperty@@YAHPEBG@Z @ 0x180618160 (-IsShowDeskIconProperty@@YAHPEBG@Z.c)
 *     ?_GetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBGHPEAGI@Z @ 0x180619260 (-_GetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBGHPEAGI@Z.c)
 *     ?_Initialize@CBackPropSheetPage@@AEAAJXZ @ 0x1806196FC (-_Initialize@CBackPropSheetPage@@AEAAJXZ.c)
 *     ?_LoadState@CBackPropSheetPage@@IEAAJXZ @ 0x180619AD0 (-_LoadState@CBackPropSheetPage@@IEAAJXZ.c)
 *     VariantChangeTypeForRead @ 0x18061AB98 (VariantChangeTypeForRead.c)
 */

__int64 __fastcall CBackPropSheetPage::Read(
        CBackPropSheetPage *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  unsigned int v4; // r12d
  HRESULT inited; // ebx
  WCHAR *v9; // rcx
  PWSTR v10; // rax
  int v11; // r9d
  __int64 v12; // r15
  __int64 v13; // r8
  LPCWSTR *v14; // r13
  __int64 v15; // rax
  int v16; // eax
  unsigned int v18; // [rsp+28h] [rbp-D8h]
  CLSID pclsid; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v21[264]; // [rsp+260h] [rbp+160h] BYREF

  v4 = 0;
  inited = -2147024809;
  if ( !a2 || !a3 )
    return (unsigned int)inited;
  if ( !StrCmpW(a2, L"Background_Path") )
  {
    inited = (*(__int64 (__fastcall **)(struct IActiveDesktop *, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)g_pActiveDesk + 32LL))(
               g_pActiveDesk,
               v21,
               260LL,
               0LL);
    if ( inited < 0 )
      return (unsigned int)inited;
    if ( !(unsigned int)SHExpandEnvironmentStringsW(v21, psz, 260LL) )
      StringCchCopyW((char *)psz, 260LL, (char *)v21);
    goto LABEL_7;
  }
  if ( !StrCmpW(a2, L"BackgroundSrc_Path") )
  {
    inited = CBackPropSheetPage::_Initialize((CBackPropSheetPage *)((char *)this - 48));
    if ( inited < 0 )
      return (unsigned int)inited;
    v9 = (WCHAR *)*((_QWORD *)this + 682);
    if ( v9 )
      goto LABEL_26;
    v9 = (WCHAR *)*((_QWORD *)this + 680);
    if ( v9 )
      goto LABEL_26;
    inited = (*(__int64 (__fastcall **)(struct IActiveDesktop *, WCHAR *, __int64, _QWORD))(*(_QWORD *)g_pActiveDesk
                                                                                          + 32LL))(
               g_pActiveDesk,
               psz,
               260LL,
               0LL);
    if ( inited < 0 )
      return (unsigned int)inited;
LABEL_7:
    v9 = psz;
LABEL_26:
    inited = InitVariantFromString(v9, a3);
    if ( inited >= 0 )
      return (unsigned int)VariantChangeTypeForRead(a3);
    return (unsigned int)inited;
  }
  if ( StrCmpW(a2, L"Background_TILE") )
  {
    if ( !(unsigned int)IsIconHeaderProperty(a2) )
    {
      if ( (unsigned int)IsShowDeskIconProperty(a2) )
      {
        v12 = -1LL;
        v13 = -1LL;
        do
          ++v13;
        while ( aSp0[v13] );
        v14 = (LPCWSTR *)&off_1807105E8;
        *(_QWORD *)&pclsid.Data1 = (-(__int64)(StrCmpNIW(a2, L"SP_1", v13) != 0) & 0xFFFFFFFFFFFFFFFAuLL) + 662;
        while ( 1 )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( aSp0[v15] );
          if ( !lstrcmpiW(&a2[(unsigned int)v15], *v14) )
            break;
          ++v4;
          v14 += 4;
          if ( v4 >= 6 )
            return (unsigned int)inited;
        }
        a3->vt = 11;
        do
          ++v12;
        while ( aSp0[v12] );
        if ( StrCmpNIW(L"POLI", a2, v12) )
          v16 = *((_DWORD *)this + 2 * (int)v4 + 2 * *(_QWORD *)&pclsid.Data1);
        else
          v16 = *((_DWORD *)this + 2 * (int)v4 + 1338);
        a3->iVal = -(v16 != 0);
        return (unsigned int)VariantChangeTypeForRead(a3);
      }
      return (unsigned int)inited;
    }
    inited = CBackPropSheetPage::_LoadState((CBackPropSheetPage *)((char *)this - 48));
    if ( inited < 0 )
      return (unsigned int)inited;
    StringCchCopyW((char *)psz, 260LL, (char *)a2 + 12);
    inited = SHCLSIDFromString(psz, &pclsid);
    if ( inited < 0 )
      return (unsigned int)inited;
    v10 = StrChrW(a2 + 8, 0x3Au);
    if ( !v10 )
      v10 = StrChrW(a2 + 8, 0x3Bu);
    inited = -2147467259;
    if ( !v10 )
      return (unsigned int)inited;
    inited = CBackPropSheetPage::_GetIconPath(
               (CBackPropSheetPage *)((char *)this - 48),
               &pclsid,
               v10 + 1,
               v11,
               v21,
               v18);
    if ( inited < 0 )
      return (unsigned int)inited;
    v9 = v21;
    goto LABEL_26;
  }
  if ( g_pActiveDesk )
  {
    pclsid.Data1 = 8;
    inited = (*(__int64 (__fastcall **)(struct IActiveDesktop *, CLSID *, _QWORD))(*(_QWORD *)g_pActiveDesk + 48LL))(
               g_pActiveDesk,
               &pclsid,
               0LL);
    if ( inited >= 0 )
    {
      a3->lVal = *(_DWORD *)&pclsid.Data2;
      a3->vt = 19;
      return (unsigned int)VariantChangeTypeForRead(a3);
    }
  }
  return (unsigned int)inited;
}
