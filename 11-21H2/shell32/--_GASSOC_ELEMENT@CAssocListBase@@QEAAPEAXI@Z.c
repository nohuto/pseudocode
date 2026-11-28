/*
 * XREFs of ??_GASSOC_ELEMENT@CAssocListBase@@QEAAPEAXI@Z @ 0x1802F66A0
 * Callers:
 *     ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAXXZ @ 0x1802F899C (-RemoveAll@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@UASSOC_.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x1802FAB50 (-_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 */

CAssocListBase::ASSOC_ELEMENT *__fastcall CAssocListBase::ASSOC_ELEMENT::`scalar deleting destructor'(
        CAssocListBase::ASSOC_ELEMENT *this)
{
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)this + 1);
  return this;
}
