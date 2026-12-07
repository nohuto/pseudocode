/*
 * XREFs of ??1?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ
 * Callers:
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 *     ?SetAssociationFromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z
 *     ?WriteDefaultAssociationsXml@@YAJPEBG@Z
 *     __ReapplyUserAssociationsXml_::_1_::dtor$0
 *     _ApplyDefaultAssociationsXml_::_1_::dtor$0
 *     _ApplyDefaultAssociationsXmlForPolicy_::_1_::dtor$0
 *     _SetAssociationFromAssociationsXml_::_1_::dtor$0
 *     _WriteDefaultAssociationsXml_::_1_::dtor$0
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSimplePointerArrayCoTaskMem<AssociationFileElement,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArrayCoTaskMem<AssociationFileElement,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(
        _QWORD *a1)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < a1[1]; ++i )
  {
    CoTaskMemFree(*(LPVOID *)(*a1 + 8 * i));
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)a1);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)a1);
}
