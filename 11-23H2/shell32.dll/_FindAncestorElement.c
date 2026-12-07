/*
 * XREFs of ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 * Callers:
 *     ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z
 *     ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@DirectUI@@@Z
 *     ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z
 *     ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@0@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

struct DirectUI::Element *__fastcall _FindAncestorElement(
        struct DirectUI::Element *a1,
        struct DirectUI::IClassInfo *a2)
{
  struct DirectUI::Element *i; // rbx
  __int64 v4; // rax

  for ( i = a1; i; i = (struct DirectUI::Element *)DirectUI::Element::GetParent((__int64)i) )
  {
    v4 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)i + 280LL))(i);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v4 + 80LL))(v4, a2) )
    {
      break;
    }
  }
  return i;
}
