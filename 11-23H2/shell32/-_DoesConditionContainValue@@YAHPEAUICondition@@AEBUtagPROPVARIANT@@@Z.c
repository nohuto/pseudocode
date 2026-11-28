/*
 * XREFs of ?_DoesConditionContainValue@@YAHPEAUICondition@@AEBUtagPROPVARIANT@@@Z @ 0x1802DCA54
 * Callers:
 *     ?_DoesConditionContainValue@@YAHPEAUICondition@@AEBUtagPROPVARIANT@@@Z @ 0x1802DCA54 (-_DoesConditionContainValue@@YAHPEAUICondition@@AEBUtagPROPVARIANT@@@Z.c)
 *     ?_UpdateCategoryForValue@CDetailCategorizer@@AEAAJPEAUICategoryDescription@@AEBUtagPROPVARIANT@@PEAPEAU2@@Z @ 0x1802DD1DC (-_UpdateCategoryForValue@CDetailCategorizer@@AEAAJPEAUICategoryDescription@@AEBUtagPROPVARIANT@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1802563A4 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ??$NextObject@UICondition@@@@YAJPEAUIEnumUnknown@@PEAPEAUICondition@@@Z @ 0x180297B4C (--$NextObject@UICondition@@@@YAJPEAUIEnumUnknown@@PEAPEAUICondition@@@Z.c)
 *     ?_DoesConditionContainValue@@YAHPEAUICondition@@AEBUtagPROPVARIANT@@@Z @ 0x1802DCA54 (-_DoesConditionContainValue@@YAHPEAUICondition@@AEBUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall _DoesConditionContainValue(struct ICondition *a1, const struct tagPROPVARIANT *a2)
{
  unsigned int DoesConditionContainValue; // ebx
  struct ICondition *v6; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v8; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvar1; // [rsp+38h] [rbp-30h] BYREF

  DoesConditionContainValue = 0;
  if ( ((int (__fastcall *)(struct ICondition *, unsigned int *))a1->lpVtbl->GetConditionType)(a1, &v8) >= 0 )
  {
    if ( v8 <= 2 )
    {
      if ( ((int (__fastcall *)(struct ICondition *, GUID *, __int64 *))a1->lpVtbl->GetSubConditions)(
             a1,
             &GUID_00000100_0000_0000_c000_000000000046,
             &v7) >= 0 )
      {
        do
        {
          if ( (unsigned int)NextObject<ICondition>(v7, &v6) )
            break;
          DoesConditionContainValue = _DoesConditionContainValue(v6, a2);
          ((void (__fastcall *)(struct ICondition *))v6->lpVtbl->Release)(v6);
        }
        while ( !DoesConditionContainValue );
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    else if ( v8 == 3 && (int)SHGetComparisonInfo(a1, 0LL, 0LL, &propvar1) >= 0 )
    {
      LOBYTE(DoesConditionContainValue) = PropVariantCompareEx(&propvar1, a2, PVCU_DEFAULT, 0) == 0;
      PropVariantClear(&propvar1);
    }
  }
  return DoesConditionContainValue;
}
