/*
 * XREFs of ??1LayoutRow@GridLayoutFactory@@QEAA@XZ
 * Callers:
 *     _GridLayoutFactory::_CalculateRowSize_::_1_::dtor$0
 *     _GridLayoutFactory::_SplitIntoRows_::_1_::dtor$0
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAXXZ
 */

// attributes: thunk
void __fastcall GridLayoutFactory::LayoutRow::~LayoutRow(__int64 this)
{
  CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::RemoveAll(this);
}
