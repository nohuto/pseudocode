/*
 * XREFs of ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18019E684
 * Callers:
 *     ?v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000B500 (-v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CPinPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000B720 (-v_GetValue@CPinPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180254B84 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z @ 0x180257F74 (-_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_ModifyExclusionOnItem@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIFolderView2@@PEBU_ITEMID_CHILD@@UtagPROPVARIANT@@@Z @ 0x1802903B8 (-_ModifyExclusionOnItem@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIFolderView2@@PEBU_ITEMID_CHILD@@Uta.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x18029E2C0 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     ?OnGetItemCategory@CMultiValueCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x1802DB920 (-OnGetItemCategory@CMultiValueCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUt.c)
 *     ?GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x18035045C (-GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ApplyToPropVariant@CPartialPropertyChangeOperation@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x18041BDB0 (-ApplyToPropVariant@CPartialPropertyChangeOperation@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 *     ?CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18041BEB8 (-CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x18041CE50 (-GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@PEAPEAU2@PEAH@Z @ 0x18041E734 (-_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@PEAPEAU2@PEAH@.c)
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1805016B8 (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x18019E930 (-Release@CMultipleValues@@UEAAKXZ.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180255700 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CMultipleValues_CreateInstance(
        const struct tagPROPVARIANT *a1,
        const struct _tagpropertykey *a2,
        const struct _GUID *a3,
        void **a4)
{
  char *v8; // rax
  char *v9; // rbx
  HRESULT inited; // edi

  *a4 = 0LL;
  v8 = (char *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *(_QWORD *)v8 = &CMultipleValues::`vftable';
    *(PROPERTYKEY *)(v8 + 12) = PKEY_Null;
    *((_QWORD *)v8 + 7) = 0LL;
    v8[64] = 0;
    *((_WORD *)v8 + 16) = 0;
    if ( !a1 || (inited = CMultipleValues::InitValue((CMultipleValues *)v8, a1), inited >= 0) )
    {
      *(GUID *)(v9 + 12) = a2->fmtid;
      *((_DWORD *)v9 + 7) = a2->pid;
      inited = QISearch(v9, &`CMultipleValues::QueryInterface'::`2'::qit, a3, a4);
    }
    CMultipleValues::Release((CMultipleValues *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
