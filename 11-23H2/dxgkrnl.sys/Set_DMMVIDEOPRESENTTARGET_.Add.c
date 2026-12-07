/*
 * XREFs of ?Add@?$Set@VDMMVIDEOPRESENTTARGET@@@@QEAAEQEAVDMMVIDEOPRESENTTARGET@@@Z
 * Callers:
 *     ?AddTarget@DMMVIDEOPRESENTTARGETSET@@QEAAJPEAVDMMVIDEOPRESENTTARGET@@@Z
 * Callees:
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDEOPRESENTTARGET@@U?$DoubleLinkedListElementDeleter@VDMMVIDEOPRESENTTARGET@@@@@@QEAAEQEBVDMMVIDEOPRESENTTARGET@@@Z
 *     ?FindByValue@?$Set@VDMMVIDEOPRESENTTARGET@@@@QEBAPEAVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

char __fastcall Set<DMMVIDEOPRESENTTARGET>::Add(__int64 a1, __int64 a2)
{
  __int64 v3; // r11
  __int64 v4; // r11
  _QWORD *v5; // rdx
  _QWORD *v6; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8

  if ( Set<DMMVIDEOPRESENTTARGET>::FindByValue(a1, a2) )
  {
    return 0;
  }
  if ( DoublyLinkedList<DMMVIDEOPRESENTTARGET,DoubleLinkedListElementDeleter<DMMVIDEOPRESENTTARGET>>::ContainsByReference(
         v3 + 8,
         a2) )
  {
    WdLogSingleEntry1(1LL, 108LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(v9, v8, v10, 0LL, 2, -1, L"bInsertTailStatus == TRUE", 108, 0, 0, 0, 0);
    }
  }
  else
  {
    v5 = *(_QWORD **)(v4 + 32);
    v6 = (_QWORD *)(a2 + 8);
    if ( *v5 != v4 + 24 )
    {
      __fastfail(3u);
    }
    *v6 = v4 + 24;
    *(_QWORD *)(a2 + 16) = v5;
    *v5 = v6;
    *(_QWORD *)(v4 + 32) = v6;
    ++*(_QWORD *)(v4 + 40);
  }
  return 1;
}
