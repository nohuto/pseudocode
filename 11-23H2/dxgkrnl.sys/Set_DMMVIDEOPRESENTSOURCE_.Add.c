/*
 * XREFs of ?Add@?$Set@VDMMVIDEOPRESENTSOURCE@@@@QEAAEQEAVDMMVIDEOPRESENTSOURCE@@@Z
 * Callers:
 *     ?AddSource@DMMVIDEOPRESENTSOURCESET@@QEAAJV?$auto_ptr@VDMMVIDEOPRESENTSOURCE@@@@@Z
 * Callees:
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDEOPRESENTSOURCE@@U?$DoubleLinkedListElementDeleter@VDMMVIDEOPRESENTSOURCE@@@@@@QEAAEQEBVDMMVIDEOPRESENTSOURCE@@@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

char __fastcall Set<DMMVIDEOPRESENTSOURCE>::Add(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // r11
  _QWORD *v7; // rdx
  _QWORD *v8; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8

  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 == a1 + 24 || (v4 = v3 - 8) == 0 )
  {
LABEL_7:
    if ( DoublyLinkedList<DMMVIDEOPRESENTSOURCE,DoubleLinkedListElementDeleter<DMMVIDEOPRESENTSOURCE>>::ContainsByReference(
           a1 + 8,
           a2) )
    {
      WdLogSingleEntry1(1LL, 108LL);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v11, v10, v12, 0LL, 2, -1, L"bInsertTailStatus == TRUE", 108, 0, 0, 0, 0);
      }
    }
    else
    {
      v7 = *(_QWORD **)(v6 + 24);
      v8 = (_QWORD *)(a2 + 8);
      if ( *v7 != v6 + 16 )
      {
        __fastfail(3u);
      }
      *v8 = v6 + 16;
      *(_QWORD *)(a2 + 16) = v7;
      *v7 = v8;
      *(_QWORD *)(v6 + 24) = v8;
      ++*(_QWORD *)(v6 + 32);
    }
    return 1;
  }
  else
  {
    while ( v4 != a2 )
    {
      v5 = *(_QWORD *)(v4 + 8);
      v4 = v5 - 8;
      if ( v5 == a1 + 24 )
      {
        v4 = 0LL;
      }
      if ( !v4 )
      {
        goto LABEL_7;
      }
    }
    return 0;
  }
}
