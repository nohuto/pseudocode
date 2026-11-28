/*
 * XREFs of ?v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180041400
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F322C (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPathPropertyControl::v_GetValue(CPathPropertyControl *this, const struct _GUID *a2, void **a3)
{
  __int64 v6; // rcx
  int v7; // eax
  HRESULT v8; // ebx
  const WCHAR *v9; // rbx
  HRESULT v10; // eax
  char *v11; // rax
  _QWORD *v12; // rdi
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-50h]
  void *ppv; // [rsp+28h] [rbp-48h] BYREF
  int v18; // [rsp+30h] [rbp-40h] BYREF
  PROPERTYKEY propkey; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  *a3 = 0LL;
  memset(&propkey, 0, sizeof(propkey));
  v6 = *((_QWORD *)this + 11);
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *))(*(_QWORD *)v6 + 24LL))(v6, &propkey);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x87,
        (unsigned int)"shell\\shell32\\pathcontrol.cpp",
        (const char *)(unsigned int)v7,
        v16);
      return (unsigned int)v8;
    }
  }
  pvar.vt = 0;
  v9 = (const WCHAR *)*((_QWORD *)this + 41);
  if ( v9 && *v9 )
  {
    PropVariantClear(&pvar);
    v10 = SHStrDupW(v9, &pvar.bstrVal);
    v8 = v10;
    if ( v10 < 0 )
    {
      v14 = (unsigned int)v10;
      v15 = 141LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (unsigned int)"shell\\shell32\\pathcontrol.cpp",
        (const char *)v14,
        v16);
      goto LABEL_17;
    }
    pvar.vt = 31;
  }
  v18 = 0;
  if ( PSGetPropertyDescription(&propkey, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 1LL, &v18);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (v18 & 1) != 0 )
  {
    v8 = CMultipleValues_CreateInstance(&pvar, &propkey, a2, a3);
  }
  else
  {
    *a3 = 0LL;
    v11 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      *(_QWORD *)v11 = &CPropertyValue::`vftable';
      *((_DWORD *)v11 + 2) = 1;
      *((_OWORD *)v11 + 1) = 0LL;
      *((_QWORD *)v11 + 4) = 0LL;
      *((PROPERTYKEY *)v11 + 2) = PKEY_Null;
      v8 = PropVariantCopy((PROPVARIANT *)(v11 + 16), &pvar);
      if ( v8 >= 0 )
      {
        *((PROPERTYKEY *)v12 + 2) = propkey;
        v8 = QISearch(v12, &`CPropertyValue::QueryInterface'::`2'::qit, a2, a3);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 2, 0xFFFFFFFF) == 1 )
      {
        *v12 = &CPropertyValue::`vftable';
        PropVariantClear((PROPVARIANT *)(v12 + 2));
        operator delete(v12, 0x40uLL);
      }
    }
    else
    {
      v8 = -2147024882;
    }
  }
  if ( v8 < 0 )
  {
    v14 = (unsigned int)v8;
    v15 = 143LL;
    goto LABEL_24;
  }
  v8 = 0;
LABEL_17:
  PropVariantClear(&pvar);
  return (unsigned int)v8;
}
