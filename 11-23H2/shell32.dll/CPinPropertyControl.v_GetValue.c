/*
 * XREFs of ?v_GetValue@CPinPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  void *ppv; // [rsp+28h] [rbp-48h] BYREF
  int v15; // [rsp+30h] [rbp-40h] BYREF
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
      109LL,
      (__int64)"shell\\shell32\\pincontrol.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  else
  {
    pvarSrc.vt = 11;
    v9 = *((_BYTE *)this + 328) == 0;
    pvarSrc.iVal = -1;
    if ( v9 )
    {
      pvarSrc.iVal = 0;
    }
    v15 = 0;
    if ( PSGetPropertyDescription(&propkey, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 1LL, &v15);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( (v15 & 1) != 0 )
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
          operator delete(v11);
        }
      }
      else
      {
        v12 = -2147024882;
      }
    }
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        113LL,
        (__int64)"shell\\shell32\\pincontrol.cpp",
        (const char *)(unsigned int)v12);
    }
    else
    {
      v12 = 0;
    }
    PropVariantClear(&pvarSrc);
    return (unsigned int)v12;
  }
}
