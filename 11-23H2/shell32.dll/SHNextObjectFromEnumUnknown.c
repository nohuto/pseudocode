/*
 * XREFs of ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z
 *     ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z
 *     ?_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z
 *     ?_IsStarQuery@@YAHPEAUICondition@@@Z
 *     ?_PropertyKeyStoreContainsConditionAndOrNot@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z
 *     ?_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z
 *     ?ExpandWordWheelAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z
 *     ?IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z
 *     ?IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z
 *     ?IsDisjunctiveNormalFormWordPrefixCondition@@YA_NPEAUICondition@@@Z
 *     GetPropertyFromFilterCondition
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHNextObjectFromEnumUnknown(struct IEnumUnknown *a1, const struct _GUID *a2, void **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IEnumUnknown *, __int64, __int64 *, _BYTE *))a1->lpVtbl->Next)(a1, 1LL, &v8, v9);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( v5 )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v8)(v8, a2, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v6;
}
