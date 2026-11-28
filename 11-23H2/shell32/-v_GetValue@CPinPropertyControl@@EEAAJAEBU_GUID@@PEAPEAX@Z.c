/*
 * XREFs of ?v_GetValue@CPinPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800141C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18019EAF4 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinPropertyControl::v_GetValue(CPinPropertyControl *this, const struct _GUID *a2, void **a3)
{
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  bool v9; // zf
  char *v10; // rax
  _QWORD *v11; // rbx
  HRESULT v12; // edi
  int v14; // [rsp+20h] [rbp-50h]
  void *ppv; // [rsp+28h] [rbp-48h] BYREF
  int v16; // [rsp+30h] [rbp-40h] BYREF
  PROPERTYKEY propkey; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT pvarSrc; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  *a3 = 0LL;
  memset(&propkey, 0, sizeof(propkey));
  v6 = *((_QWORD *)this + 11);
  if ( v6
    && (v7 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *))(*(_QWORD *)v6 + 24LL))(v6, &propkey), v8 = v7, v7 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (unsigned int)"shell\\shell32\\pincontrol.cpp",
      (const char *)(unsigned int)v7,
      v14);
    return v8;
  }
  else
  {
    pvarSrc.vt = 11;
    v9 = *((_BYTE *)this + 328) == 0;
    pvarSrc.iVal = -1;
    if ( v9 )
      pvarSrc.iVal = 0;
    v16 = 0;
    if ( PSGetPropertyDescription(&propkey, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 1LL, &v16);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( (v16 & 1) != 0 )
    {
      v12 = CMultipleValues_CreateInstance(&pvarSrc, &propkey, a2, a3);
    }
    else
    {
      *a3 = 0LL;
      v10 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v11 = v10;
      if ( v10 )
      {
        *(_QWORD *)v10 = &CPropertyValue::`vftable';
        *((_DWORD *)v10 + 2) = 1;
        *((_OWORD *)v10 + 1) = 0LL;
        *((_QWORD *)v10 + 4) = 0LL;
        *((PROPERTYKEY *)v10 + 2) = PKEY_Null;
        v12 = PropVariantCopy((PROPVARIANT *)(v10 + 16), &pvarSrc);
        if ( v12 >= 0 )
        {
          *((PROPERTYKEY *)v11 + 2) = propkey;
          v12 = QISearch(v11, &`CPropertyValue::QueryInterface'::`2'::qit, a2, a3);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 2, 0xFFFFFFFF) == 1 )
        {
          *v11 = &CPropertyValue::`vftable';
          PropVariantClear((PROPVARIANT *)(v11 + 2));
          operator delete(v11, 0x40uLL);
        }
      }
      else
      {
        v12 = -2147024882;
      }
    }
    if ( v12 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x71,
        (unsigned int)"shell\\shell32\\pincontrol.cpp",
        (const char *)(unsigned int)v12,
        v14);
    else
      v12 = 0;
    PropVariantClear(&pvarSrc);
    return (unsigned int)v12;
  }
}
