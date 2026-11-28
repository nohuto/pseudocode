/*
 * XREFs of ??1?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@QEAA@XZ @ 0x1802E4AD0
 * Callers:
 *     _CPinnedList::ApplyInPlaceTaskbarLayout_::_1_::dtor$1 @ 0x180152E5C (_CPinnedList--ApplyInPlaceTaskbarLayout_--_1_--dtor$1.c)
 *     __GetPropertyStore_::_1_::dtor$0 @ 0x1802E634A (__GetPropertyStore_--_1_--dtor$0.c)
 *     _CSimpleItemResources::EnumResources_::_1_::dtor$0 @ 0x180313823 (_CSimpleItemResources--EnumResources_--_1_--dtor$0.c)
 *     _CPinnedList::ApplyPrependDefaultTaskbarLayout_::_1_::dtor$1 @ 0x1804F9110 (_CPinnedList--ApplyPrependDefaultTaskbarLayout_--_1_--dtor$1.c)
 *     _CPinnedList::ApplyReorderTaskbarLayout_::_1_::dtor$1 @ 0x1804F94F6 (_CPinnedList--ApplyReorderTaskbarLayout_--_1_--dtor$1.c)
 *     _CRecycleBinBase::Compact_::_1_::dtor$0 @ 0x18051AE8C (_CRecycleBinBase--Compact_--_1_--dtor$0.c)
 *     _CAutoColorization::_ComputeColorAlgorithm_::_1_::dtor$0 @ 0x180561EAB (_CAutoColorization--_ComputeColorAlgorithm_--_1_--dtor$0.c)
 *     _CAutoColorization::_ComputeImageColorizationColor_::_1_::dtor$0 @ 0x18056244B (_CAutoColorization--_ComputeImageColorizationColor_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>::~CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
