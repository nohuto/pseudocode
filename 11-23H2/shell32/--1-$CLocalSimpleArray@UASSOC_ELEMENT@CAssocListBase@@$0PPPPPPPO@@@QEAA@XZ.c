/*
 * XREFs of ??1?$CLocalSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@@@QEAA@XZ @ 0x1803494E4
 * Callers:
 *     _CAssocListBase::_EnsurePopulatedAndOrdered_::_1_::dtor$0 @ 0x18034E299 (_CAssocListBase--_EnsurePopulatedAndOrdered_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAXXZ @ 0x1801AFA00 (-RemoveAll@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@UASSOC_.c)
 */

_BOOL8 __fastcall CLocalSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294>::~CLocalSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294>(
        __int64 a1)
{
  return CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll(a1);
}
