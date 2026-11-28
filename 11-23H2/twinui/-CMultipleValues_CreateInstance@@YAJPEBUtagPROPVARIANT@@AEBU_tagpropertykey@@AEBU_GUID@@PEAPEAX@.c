/*
 * XREFs of ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F97C4
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x180304E10 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CMultipleValues@@QEAA@XZ @ 0x1802F84A8 (--0CMultipleValues@@QEAA@XZ.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1802FF240 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x180301BE0 (-Release@CMultipleValues@@UEAAKXZ.c)
 */

__int64 __fastcall CMultipleValues_CreateInstance(
        const struct tagPROPVARIANT *a1,
        const struct _tagpropertykey *a2,
        const struct _GUID *a3,
        void **a4)
{
  CMultipleValues *v7; // rax
  CMultipleValues *v8; // rax
  CMultipleValues *v9; // rdi
  HRESULT inited; // ebx

  *a4 = 0LL;
  v7 = (CMultipleValues *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 && (v8 = CMultipleValues::CMultipleValues(v7), (v9 = v8) != 0LL) )
  {
    if ( !a1 || (inited = CMultipleValues::InitValue(v8, a1), inited >= 0) )
    {
      *(GUID *)((char *)v9 + 12) = a2->fmtid;
      *((_DWORD *)v9 + 7) = a2->pid;
      inited = QISearch(
                 v9,
                 &`CMultipleValues::QueryInterface'::`2'::qit,
                 &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
                 a4);
    }
    CMultipleValues::Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
