/*
 * XREFs of ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1802563A4
 * Callers:
 *     ?v_SetValue@CPinPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x180019AC0 (-v_SetValue@CPinPropertyControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x180019DB4 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z @ 0x180257F04 (-_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x1802992D8 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x1802996B4 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18029A258 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18029DDB0 (-_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18029DFF0 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 *     ?_IsEqualLeafCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x18029F39C (-_IsEqualLeafCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_PropertyKeyStoreContainsConditionLeaf@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x1802A0744 (-_PropertyKeyStoreContainsConditionLeaf@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?_DoesConditionContainValue@@YAHPEAUICondition@@AEBUtagPROPVARIANT@@@Z @ 0x1802DCA54 (-_DoesConditionContainValue@@YAHPEAUICondition@@AEBUtagPROPVARIANT@@@Z.c)
 *     ?_GetFilterCondPropVars@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@1@Z @ 0x1803E49A0 (-_GetFilterCondPropVars@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@PEAUtagPROPVARIAN.c)
 *     ?_GetValueFromFilterCondition@CMVQueryEnumString@@AEAAJPEAUIFilterCondition@@PEAPEAG@Z @ 0x180420060 (-_GetValueFromFilterCondition@CMVQueryEnumString@@AEAAJPEAUIFilterCondition@@PEAPEAG@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x180544DF4 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x18057FCA8 (-_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1805A7ACC (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180654410 (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 *     ?IsLeafConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1806551E8 (-IsLeafConditionSubset@@YAHPEAUICondition@@0@Z.c)
 *     ?IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z @ 0x180655524 (-IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z.c)
 *     ?_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180655574 (-_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z.c)
 *     GetPropertyFromLeafCondition @ 0x180655FAC (GetPropertyFromLeafCondition.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetComparisonInfo(
        struct ICondition *a1,
        struct _tagpropertykey *a2,
        enum tagCONDITION_OPERATION *a3,
        struct tagPROPVARIANT *a4)
{
  int v7; // ebp
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  v7 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7,
         &v9);
  if ( v7 < 0 )
  {
    if ( a2 )
    {
      a2->fmtid = 0LL;
      a2->pid = 0;
    }
    if ( a3 )
      *a3 = COP_IMPLICIT;
    if ( a4 )
    {
      *(_OWORD *)&a4->vt = 0LL;
      a4->bstrblobVal.pData = 0LL;
    }
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *, enum tagCONDITION_OPERATION *, struct tagPROPVARIANT *))(*(_QWORD *)v9 + 128LL))(
           v9,
           a2,
           a3,
           a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
