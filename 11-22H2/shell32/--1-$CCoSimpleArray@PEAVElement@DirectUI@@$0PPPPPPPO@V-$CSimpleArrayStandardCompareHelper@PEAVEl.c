/*
 * XREFs of ??1?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@QEAA@XZ @ 0x18058376C
 * Callers:
 *     _ShellItemLinkFitter::_SelfLayoutUpdateDesiredSize_::_1_::dtor$1 @ 0x180585FD5 (_ShellItemLinkFitter--_SelfLayoutUpdateDesiredSize_--_1_--dtor$1.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18006E9DC (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 */

void __fastcall CCoSimpleArray<DirectUI::Element *,4294967294,CSimpleArrayStandardCompareHelper<DirectUI::Element *>>::~CCoSimpleArray<DirectUI::Element *,4294967294,CSimpleArrayStandardCompareHelper<DirectUI::Element *>>(
        __int64 a1)
{
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll(a1);
}
