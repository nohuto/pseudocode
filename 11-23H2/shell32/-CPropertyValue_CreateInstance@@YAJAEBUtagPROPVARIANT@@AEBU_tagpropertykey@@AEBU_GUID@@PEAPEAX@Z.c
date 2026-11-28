/*
 * XREFs of ?CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18025448C
 * Callers:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180254B14 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CPropertyValue@@UEAAKXZ @ 0x1800143C0 (-Release@CPropertyValue@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CPropertyValue_CreateInstance(
        PROPVARIANT *pvarSrc,
        const struct _tagpropertykey *a2,
        const struct _GUID *a3,
        void **a4)
{
  char *v8; // rax
  char *v9; // rbx
  HRESULT v10; // edi

  *a4 = 0LL;
  v8 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *(_QWORD *)v8 = &CPropertyValue::`vftable';
    *((_OWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((PROPERTYKEY *)v8 + 2) = PKEY_Null;
    v10 = PropVariantCopy((PROPVARIANT *)(v8 + 16), pvarSrc);
    if ( v10 >= 0 )
    {
      *(GUID *)(v9 + 40) = a2->fmtid;
      *((_DWORD *)v9 + 14) = a2->pid;
      v10 = QISearch(v9, &`CPropertyValue::QueryInterface'::`2'::qit, a3, a4);
    }
    CPropertyValue::Release((CPropertyValue *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
