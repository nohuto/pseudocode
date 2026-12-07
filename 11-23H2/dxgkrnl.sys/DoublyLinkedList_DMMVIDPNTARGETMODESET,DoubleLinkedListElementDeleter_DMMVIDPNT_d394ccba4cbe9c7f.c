/*
 * XREFs of ??_G?$DoublyLinkedList@VDMMVIDPNTARGETMODESET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODESET@@@@@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

_QWORD *__fastcall DoublyLinkedList<DMMVIDPNTARGETMODESET,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODESET>>::`scalar deleting destructor'(
        _QWORD *P,
        char a2)
{
  _QWORD **v3; // rdi
  _QWORD *v5; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8

  *P = &DoublyLinkedList<DMMVIDPNTARGETMODESET,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODESET>>::`vftable';
  v3 = (_QWORD **)(P + 2);
  while ( 1 )
  {
    v5 = *v3;
    if ( *v3 == v3 )
    {
      break;
    }
    if ( (_QWORD **)v5[1] != v3 || (v7 = (_QWORD *)*v5, *(_QWORD **)(*v5 + 8LL) != v5) )
    {
      __fastfail(3u);
    }
    *v3 = v7;
    v7[1] = v3;
    --P[4];
    *v5 = 0LL;
    v5[1] = 0LL;
    ReferenceCounted::Release((ReferenceCounted *)(v5 + 10));
  }
  if ( P[4] )
  {
    WdLogSingleEntry1(1LL, 394LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v9, v8, v10, 0LL, 2, -1, L"this->GetNumElements() == 0", 138, 0, 0, 0, 0);
      }
    }
  }
  if ( (a2 & 1) != 0 )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
