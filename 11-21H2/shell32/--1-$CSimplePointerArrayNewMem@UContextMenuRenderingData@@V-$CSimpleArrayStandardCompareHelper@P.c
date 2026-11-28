/*
 * XREFs of ??1?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@QEAA@XZ @ 0x18021F8C8
 * Callers:
 *     _FileExplorerContextMenu::ShowOwnerDrawAppliedHMenu_::_1_::dtor$0 @ 0x18023218E (_FileExplorerContextMenu--ShowOwnerDrawAppliedHMenu_--_1_--dtor$0.c)
 *     _CDefView::_DoContextMenuPopup_::_1_::dtor$6 @ 0x18023A3F7 (_CDefView--_DoContextMenuPopup_--_1_--dtor$6.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180058274 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x1802213B4 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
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
