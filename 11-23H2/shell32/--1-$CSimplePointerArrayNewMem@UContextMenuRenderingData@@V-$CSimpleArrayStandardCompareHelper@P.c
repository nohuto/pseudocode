/*
 * XREFs of ??1?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@QEAA@XZ @ 0x180367704
 * Callers:
 *     _FileExplorerContextMenu::ShowOwnerDrawAppliedHMenu_::_1_::dtor$0 @ 0x1803756C7 (_FileExplorerContextMenu--ShowOwnerDrawAppliedHMenu_--_1_--dtor$0.c)
 *     _CDefView::_DoContextMenuPopup_::_1_::dtor$12 @ 0x18037C509 (_CDefView--_DoContextMenuPopup_--_1_--dtor$12.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1800BAB5C (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x180367DEC (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSimplePointerArrayNewMem<ContextMenuRenderingData,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *>>::~CSimplePointerArrayNewMem<ContextMenuRenderingData,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *>>(
        _QWORD *a1,
        unsigned int a2)
{
  unsigned __int64 i; // rdi
  ContextMenuRenderingData *v4; // rcx

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v4 = *(ContextMenuRenderingData **)(*a1 + 8 * i);
    if ( v4 )
      ContextMenuRenderingData::`scalar deleting destructor'(v4, a2);
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)a1);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)a1);
}
