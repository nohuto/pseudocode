/*
 * XREFs of ??1?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@QEAA@XZ
 * Callers:
 *     ?ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z
 *     __GetPropertyStore_::_1_::dtor$0
 *     _CAutoColorization::_ComputeColorAlgorithm_::_1_::dtor$0
 *     _CAutoColorization::_ComputeImageColorizationColor_::_1_::dtor$0
 *     _CPinnedList::ApplyAppendDefaultTaskbarLayout_::_1_::dtor$1
 *     _CPinnedList::ApplyInPlaceTaskbarLayout_::_1_::dtor$1
 *     _CPinnedList::ApplyPrependDefaultTaskbarLayout_::_1_::dtor$1
 *     _CPinnedList::ApplyReorderTaskbarLayout_::_1_::dtor$1
 *     _CRecycleBinBase::Compact_::_1_::dtor$0
 *     _CSimpleItemResources::EnumResources_::_1_::dtor$0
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
