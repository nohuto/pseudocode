/*
 * XREFs of ??1?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@QEAA@XZ @ 0x180336F98
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x18008F7A0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x180138730 (-ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ.c)
 *     _CPinnedList::ApplyAppendDefaultTaskbarLayout_::_1_::dtor$1 @ 0x180138993 (_CPinnedList--ApplyAppendDefaultTaskbarLayout_--_1_--dtor$1.c)
 *     _CPinnedList::ApplyInPlaceTaskbarLayout_::_1_::dtor$1 @ 0x180186169 (_CPinnedList--ApplyInPlaceTaskbarLayout_--_1_--dtor$1.c)
 *     __GetPropertyStore_::_1_::dtor$0 @ 0x18033879A (__GetPropertyStore_--_1_--dtor$0.c)
 *     _CSimpleItemResources::EnumResources_::_1_::dtor$0 @ 0x1803897F3 (_CSimpleItemResources--EnumResources_--_1_--dtor$0.c)
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x180591FE0 (-ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ.c)
 *     _CPinnedList::ApplyPrependDefaultTaskbarLayout_::_1_::dtor$1 @ 0x18059230E (_CPinnedList--ApplyPrependDefaultTaskbarLayout_--_1_--dtor$1.c)
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z @ 0x180592340 (-ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z.c)
 *     _CPinnedList::ApplyReorderTaskbarLayout_::_1_::dtor$1 @ 0x18059274D (_CPinnedList--ApplyReorderTaskbarLayout_--_1_--dtor$1.c)
 *     _CRecycleBinBase::Compact_::_1_::dtor$0 @ 0x1805B361C (_CRecycleBinBase--Compact_--_1_--dtor$0.c)
 *     _CAutoColorization::_ComputeColorAlgorithm_::_1_::dtor$0 @ 0x180606C0B (_CAutoColorization--_ComputeColorAlgorithm_--_1_--dtor$0.c)
 *     _CAutoColorization::_ComputeImageColorizationColor_::_1_::dtor$0 @ 0x1806071AB (_CAutoColorization--_ComputeImageColorizationColor_--_1_--dtor$0.c)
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
