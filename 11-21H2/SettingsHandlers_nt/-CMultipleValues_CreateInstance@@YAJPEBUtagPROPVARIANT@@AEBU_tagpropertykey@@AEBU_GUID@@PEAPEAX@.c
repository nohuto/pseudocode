/*
 * XREFs of ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E638C
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x1801ED830 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     DllAddRef @ 0x18001E300 (DllAddRef.c)
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x1801EC280 (-Release@CMultipleValues@@UEAAKXZ.c)
 *     DSA_DestroyCallback @ 0x1801F1E30 (DSA_DestroyCallback.c)
 */

__int64 __fastcall CMultipleValues_CreateInstance(
        PROPVARIANT *pvarSrc,
        const struct _tagpropertykey *a2,
        const struct _GUID *a3,
        void **a4)
{
  char *v7; // rax
  char *v8; // rdi
  struct _DSA *v9; // rcx
  HRESULT v10; // ebx

  *a4 = 0LL;
  v7 = (char *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 2) = 1;
    *(_QWORD *)v7 = &CMultipleValues::`vftable';
    *(PROPERTYKEY *)(v7 + 12) = PKEY_Null;
    *((_QWORD *)v7 + 7) = 0LL;
    v7[64] = 0;
    DllAddRef();
    *((_WORD *)v8 + 16) = 0;
    if ( !pvarSrc )
      goto LABEL_6;
    v9 = (struct _DSA *)*((_QWORD *)v8 + 7);
    if ( v9 )
    {
      g_pfn_DSA_DestroyCallback(v9, CMultipleValues::s_ClearPropVariant, 0LL);
      *((_QWORD *)v8 + 7) = 0LL;
    }
    PropVariantClear((PROPVARIANT *)(v8 + 32));
    v10 = PropVariantCopy((PROPVARIANT *)(v8 + 32), pvarSrc);
    if ( v10 >= 0 )
    {
LABEL_6:
      *(GUID *)(v8 + 12) = a2->fmtid;
      *((_DWORD *)v8 + 7) = a2->pid;
      v10 = QISearch(v8, &`CMultipleValues::QueryInterface'::`2'::qit, &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, a4);
    }
    CMultipleValues::Release((CMultipleValues *)v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
