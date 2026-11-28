/*
 * XREFs of ?_ReadProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z @ 0x1804B48E8
 * Callers:
 *     ?ReadMultiple@CINIPropStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z @ 0x1804B3C80 (-ReadMultiple@CINIPropStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     InitPropVariantFromStringEx @ 0x1802A35F4 (InitPropVariantFromStringEx.c)
 *     ?_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z @ 0x1804B47E0 (-_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z.c)
 */

__int64 __fastcall CINIPropStg::_ReadProp(CINIPropStg *this, const struct tagPROPSPEC *a2, struct tagPROPVARIANT *a3)
{
  LPOLESTR *p_lpwstr; // rsi
  int v7; // eax
  int PropSettings; // edi
  WCHAR *v9; // rbx
  unsigned __int16 v10; // ax
  PWSTR v11; // rax
  PCWSTR pszSource; // [rsp+40h] [rbp-C0h] BYREF
  int piRet; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v15[200]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v16[200]; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int16 v17; // [rsp+1E0h] [rbp+E0h]
  WCHAR pszOutBuf[1024]; // [rsp+1F0h] [rbp+F0h] BYREF

  p_lpwstr = &a2->lpwstr;
  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( a2->ulKind == 1 && (v7 = *(_DWORD *)p_lpwstr, *(_DWORD *)p_lpwstr < 2u)
    || (v7 = *(_DWORD *)p_lpwstr, *(_DWORD *)p_lpwstr >= 0x80000000) )
  {
    if ( v7 == 1 )
      return (unsigned int)PropVariantCopy(a3, (const PROPVARIANT *)this + 1);
    else
      return (unsigned int)-2147418113;
  }
  PropSettings = CINIPropStg::_GetPropSettings(this, a2, (struct INIPROPSETTINGS *)v15);
  if ( PropSettings >= 0 )
  {
    PropSettings = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _BYTE *, _QWORD, int, PCWSTR *))(**((_QWORD **)this + 19)
                                                                                              + 48LL))(
                     *((_QWORD *)this + 19),
                     v15,
                     v16,
                     0LL,
                     1,
                     &pszSource);
    if ( PropSettings >= 0 )
    {
      v9 = (WCHAR *)pszSource;
      if ( IsEqualGUID(*((const GUID **)this + 6), &PKEY_Comment.fmtid) && a2->ulKind == 1 && *(_DWORD *)p_lpwstr == 6 )
      {
        if ( SHLoadIndirectString(v9, pszOutBuf, 0x400u, 0LL) >= 0 )
          v9 = pszOutBuf;
        goto LABEL_14;
      }
      v10 = v17;
      if ( v17 )
        goto LABEL_22;
      v11 = StrChrW(v9, 0x2Cu);
      if ( v11 )
      {
        *v11 = 0;
        v9 = v11 + 1;
        if ( !StrToIntExW(pszSource, 0, &piRet) )
        {
LABEL_14:
          v10 = v17;
          goto LABEL_21;
        }
        v10 = piRet;
      }
      else
      {
        v9 = (WCHAR *)pszSource;
        v10 = 31;
      }
      v17 = v10;
LABEL_21:
      if ( !v10 )
      {
LABEL_23:
        CoTaskMemFree((LPVOID)pszSource);
        return (unsigned int)PropSettings;
      }
LABEL_22:
      PropSettings = InitPropVariantFromStringEx(v9, v10, a3);
      goto LABEL_23;
    }
  }
  return (unsigned int)PropSettings;
}
