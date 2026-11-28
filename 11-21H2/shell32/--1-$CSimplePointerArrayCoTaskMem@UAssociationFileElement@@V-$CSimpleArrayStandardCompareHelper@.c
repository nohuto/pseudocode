/*
 * XREFs of ??1?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ @ 0x180464EC0
 * Callers:
 *     _ApplyDefaultAssociationsXml_::_1_::dtor$0 @ 0x18046531F (_ApplyDefaultAssociationsXml_--_1_--dtor$0.c)
 *     _ApplyDefaultAssociationsXmlForPolicy_::_1_::dtor$0 @ 0x1804656B0 (_ApplyDefaultAssociationsXmlForPolicy_--_1_--dtor$0.c)
 *     _SetAssociationFromAssociationsXml_::_1_::dtor$0 @ 0x180466808 (_SetAssociationFromAssociationsXml_--_1_--dtor$0.c)
 *     __ReapplyUserAssociationsXml_::_1_::dtor$0 @ 0x180468082 (__ReapplyUserAssociationsXml_--_1_--dtor$0.c)
 *     _WriteDefaultAssociationsXml_::_1_::dtor$0 @ 0x1804D2803 (_WriteDefaultAssociationsXml_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180058274 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSimplePointerArrayCoTaskMem<AssociationFileElement,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArrayCoTaskMem<AssociationFileElement,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(
        _QWORD *a1)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < a1[1]; ++i )
    CoTaskMemFree(*(LPVOID *)(*a1 + 8 * i));
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)a1);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)a1);
}
