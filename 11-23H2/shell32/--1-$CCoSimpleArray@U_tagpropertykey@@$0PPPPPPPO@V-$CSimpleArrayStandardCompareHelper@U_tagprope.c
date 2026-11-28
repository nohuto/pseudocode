/*
 * XREFs of ??1?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@QEAA@XZ @ 0x1803367A8
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1800CB0E0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x180139500 (-ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ.c)
 *     _CPinnedList::ApplyAppendDefaultTaskbarLayout_::_1_::dtor$1 @ 0x180139763 (_CPinnedList--ApplyAppendDefaultTaskbarLayout_--_1_--dtor$1.c)
 *     _CPinnedList::ApplyInPlaceTaskbarLayout_::_1_::dtor$1 @ 0x180188D8D (_CPinnedList--ApplyInPlaceTaskbarLayout_--_1_--dtor$1.c)
 *     __GetPropertyStore_::_1_::dtor$0 @ 0x180337FAA (__GetPropertyStore_--_1_--dtor$0.c)
 *     _CSimpleItemResources::EnumResources_::_1_::dtor$0 @ 0x180388FD3 (_CSimpleItemResources--EnumResources_--_1_--dtor$0.c)
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x180591700 (-ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ.c)
 *     _CPinnedList::ApplyPrependDefaultTaskbarLayout_::_1_::dtor$1 @ 0x180591A2E (_CPinnedList--ApplyPrependDefaultTaskbarLayout_--_1_--dtor$1.c)
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z @ 0x180591A60 (-ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z.c)
 *     _CPinnedList::ApplyReorderTaskbarLayout_::_1_::dtor$1 @ 0x180591E6D (_CPinnedList--ApplyReorderTaskbarLayout_--_1_--dtor$1.c)
 *     _CRecycleBinBase::Compact_::_1_::dtor$0 @ 0x1805B2D0C (_CRecycleBinBase--Compact_--_1_--dtor$0.c)
 *     _CAutoColorization::_ComputeColorAlgorithm_::_1_::dtor$0 @ 0x18060620B (_CAutoColorization--_ComputeColorAlgorithm_--_1_--dtor$0.c)
 *     _CAutoColorization::_ComputeImageColorizationColor_::_1_::dtor$0 @ 0x1806067AB (_CAutoColorization--_ComputeImageColorizationColor_--_1_--dtor$0.c)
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
