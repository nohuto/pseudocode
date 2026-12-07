/*
 * XREFs of ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBGHPEAGI@Z
 *     ?_Initialize@CBackPropSheetPage@@AEAAJXZ
 *     ?_LoadState@CBackPropSheetPage@@IEAAJXZ
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z
 *     ?IsIconHeaderProperty@@YAHPEBG@Z
 *     ?IsShowDeskIconProperty@@YAHPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCLSIDFromString
 *     VariantChangeTypeForRead
 */

__int64 __fastcall CBackPropSheetPage::Read(
        LPWSTR *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  unsigned int v4; // r12d
  int inited; // ebx
  WCHAR *v9; // rcx
  PWSTR v10; // rax
  __int64 v11; // r9
  __int64 v12; // r15
  __int64 v13; // r8
  LPCWSTR *v14; // r13
  __int64 v15; // rax
  int v16; // eax
  VARTYPE vt; // [rsp+30h] [rbp-D0h]
  CLSID pclsid; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v21[264]; // [rsp+260h] [rbp+160h] BYREF

  v4 = 0;
  inited = -2147024809;
  if ( !a2 || !a3 )
  {
    return (unsigned int)inited;
  }
  vt = a3->vt;
  if ( !StrCmpW(a2, L"Background_Path") )
  {
    inited = (*(__int64 (__fastcall **)(struct IActiveDesktop *, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)g_pActiveDesk + 32LL))(
               g_pActiveDesk,
               v21,
               260LL,
               0LL);
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
    if ( !(unsigned int)SHExpandEnvironmentStringsW((__int64)v21, (__int64)psz, 260LL) )
    {
      StringCchCopyW((char *)psz, 260LL, (char *)v21);
    }
    goto LABEL_7;
  }
  if ( !StrCmpW(a2, L"BackgroundSrc_Path") )
  {
    inited = CBackPropSheetPage::_Initialize(this - 6);
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
    v9 = this[682];
    if ( v9 )
    {
      goto LABEL_26;
    }
    v9 = this[680];
    if ( v9 )
    {
      goto LABEL_26;
    }
    inited = (*(__int64 (__fastcall **)(struct IActiveDesktop *, WCHAR *, __int64, _QWORD))(*(_QWORD *)g_pActiveDesk
                                                                                          + 32LL))(
               g_pActiveDesk,
               psz,
               260LL,
               0LL);
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
LABEL_7:
    v9 = psz;
LABEL_26:
    inited = InitVariantFromString(v9, a3);
    if ( inited >= 0 )
    {
      return (unsigned int)VariantChangeTypeForRead(a3, vt);
    }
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
        {
          ++v13;
        }
        while ( aSp0[v13] );
        v14 = (LPCWSTR *)&off_1807105E8;
        *(_QWORD *)&pclsid.Data1 = (-(__int64)(StrCmpNIW(a2, L"SP_1", v13) != 0) & 0xFFFFFFFFFFFFFFFAuLL) + 662;
        while ( 1 )
        {
          v15 = -1LL;
          do
          {
            ++v15;
          }
          while ( aSp0[v15] );
          if ( !lstrcmpiW(&a2[(unsigned int)v15], *v14) )
          {
            break;
          }
          ++v4;
          v14 += 4;
          if ( v4 >= 6 )
          {
            return (unsigned int)inited;
          }
        }
        a3->vt = 11;
        do
        {
          ++v12;
        }
        while ( aSp0[v12] );
        if ( StrCmpNIW(L"POLI", a2, v12) )
        {
          v16 = (int)(&this[v4])[*(_QWORD *)&pclsid.Data1];
        }
        else
        {
          v16 = (int)this[(int)v4 + 669];
        }
        a3->iVal = -(v16 != 0);
        return (unsigned int)VariantChangeTypeForRead(a3, vt);
      }
      return (unsigned int)inited;
    }
    inited = CBackPropSheetPage::_LoadState((CBackPropSheetPage *)(this - 6));
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
    StringCchCopyW((char *)psz, 260LL, (char *)a2 + 12);
    inited = SHCLSIDFromString(psz, &pclsid);
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
    v10 = StrChrW(a2 + 8, 0x3Au);
    if ( !v10 )
    {
      v10 = StrChrW(a2 + 8, 0x3Bu);
    }
    inited = -2147467259;
    if ( !v10 )
    {
      return (unsigned int)inited;
    }
    inited = CBackPropSheetPage::_GetIconPath((CBackPropSheetPage *)(this - 6), &pclsid, v10 + 1, v11, v21);
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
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
      return (unsigned int)VariantChangeTypeForRead(a3, vt);
    }
  }
  return (unsigned int)inited;
}
