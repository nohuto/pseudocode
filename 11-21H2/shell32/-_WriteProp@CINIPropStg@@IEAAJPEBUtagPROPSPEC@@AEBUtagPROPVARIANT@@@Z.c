/*
 * XREFs of ?_WriteProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@AEBUtagPROPVARIANT@@@Z @ 0x18042E7E0
 * Callers:
 *     ?WriteMultiple@CINIPropStg@@UEAAJKQEBUtagPROPSPEC@@QEBUtagPROPVARIANT@@K@Z @ 0x18042DDD0 (-WriteMultiple@CINIPropStg@@UEAAJKQEBUtagPROPSPEC@@QEBUtagPROPVARIANT@@K@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z @ 0x18042E4E0 (-_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z.c)
 */

__int64 __fastcall CINIPropStg::_WriteProp(
        CINIPropStg *this,
        const struct tagPROPSPEC *a2,
        const struct tagPROPVARIANT *a3)
{
  int PropSettings; // edi
  BSTR v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rdi
  unsigned __int16 *v9; // rax
  OLECHAR *v10; // rcx
  BSTR pbstrOut; // [rsp+30h] [rbp-1E8h] BYREF
  _BYTE v13[200]; // [rsp+40h] [rbp-1D8h] BYREF
  _BYTE v14[200]; // [rsp+108h] [rbp-110h] BYREF
  __int16 v15; // [rsp+1D0h] [rbp-48h]

  PropSettings = CINIPropStg::_GetPropSettings(this, a2, (struct INIPROPSETTINGS *)v13);
  if ( PropSettings )
    return (unsigned int)PropSettings;
  PropSettings = PropVariantToBSTR(a3, &pbstrOut);
  if ( PropSettings < 0 )
    return (unsigned int)PropSettings;
  v6 = pbstrOut;
  if ( v15 )
    goto LABEL_8;
  v7 = -1LL;
  do
    ++v7;
  while ( pbstrOut[v7] );
  v8 = v7 + 7;
  v9 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v8);
  v6 = v9;
  if ( !v9 )
  {
    PropSettings = -2147287032;
    goto LABEL_9;
  }
  PropSettings = StringCchPrintfW(v9, v8, L"%d,%s", a3->vt, pbstrOut);
  if ( PropSettings >= 0 )
LABEL_8:
    PropSettings = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _BYTE *, __int64, BSTR))(**((_QWORD **)this + 19) + 80LL))(
                     *((_QWORD *)this + 19),
                     v13,
                     v14,
                     1LL,
                     v6);
LABEL_9:
  v10 = pbstrOut;
  if ( v6 != pbstrOut )
  {
    LocalFree(v6);
    v10 = pbstrOut;
  }
  SysFreeString(v10);
  return (unsigned int)PropSettings;
}
