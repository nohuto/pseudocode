/*
 * XREFs of ??_GDMMVIDPNSOURCEMODESET@@UEAAPEAXI@Z
 * Callers:
 *     ??_EDMMVIDPNSOURCEMODESET@@WBI@EAAPEAXI@Z
 *     ??_EDMMVIDPNSOURCEMODESET@@WFI@EAAPEAXI@Z
 *     ??_EDMMVIDPNSOURCEMODESET@@WGI@EAAPEAXI@Z
 *     ??_EDMMVIDPNSOURCEMODESET@@WHI@EAAPEAXI@Z
 * Callees:
 *     ?Release@NonReferenceCounted@@QEAA_KXZ
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

int *__fastcall DMMVIDPNSOURCEMODESET::`scalar deleting destructor'(int *P, char a2)
{
  _QWORD **v4; // rbx
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8

  *(_QWORD *)P = &DMMVIDPNSOURCEMODESET::`vftable'{for `SetElement'};
  P[32] |= 0x6D640000u;
  *((_QWORD *)P + 3) = &DMMVIDPNSOURCEMODESET::`vftable'{for `IndexedSet<DMMVIDPNSOURCEMODE>'};
  *((_QWORD *)P + 14) = 0LL;
  *((_QWORD *)P + 15) = &SignedWithClassSignature<DMMVIDPNSOURCESET>::`vftable';
  *((_QWORD *)P + 13) = &ContainedBy<DMMVIDPNSOURCEMODESET>::`vftable';
  *((_QWORD *)P + 11) = &ReferenceCounted::`vftable';
  if ( P[24] )
  {
    WdLogSingleEntry1(2LL, P[24]);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          P[24],
          v8,
          v9,
          0LL,
          0,
          -1,
          L"Reference counted instance being destroyed still has %I64d outstanding references on it!",
          P[24],
          0,
          0,
          0,
          0);
      }
    }
  }
  *((_QWORD *)P + 3) = &Set<DMMVIDEOPRESENTSOURCE>::`vftable';
  v4 = (_QWORD **)(P + 12);
  *((_QWORD *)P + 4) = &DoublyLinkedList<DMMVIDPNSOURCEMODE,DoubleLinkedListElementDeleter<DMMVIDPNSOURCEMODE>>::`vftable';
  while ( 1 )
  {
    v5 = *v4;
    if ( *v4 == v4 )
    {
      break;
    }
    if ( (_QWORD **)v5[1] != v4 || (v6 = (_QWORD *)*v5, *(_QWORD **)(*v5 + 8LL) != v5) )
    {
      __fastfail(3u);
    }
    *v4 = v6;
    v6[1] = v4;
    --*((_QWORD *)P + 8);
    *v5 = 0LL;
    v5[1] = 0LL;
    NonReferenceCounted::Release((NonReferenceCounted *)(v5 + 7));
  }
  if ( *((_QWORD *)P + 8) )
  {
    WdLogSingleEntry1(1LL, 394LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v11,
          v10,
          v12,
          0LL,
          2,
          -1,
          L"this->GetNumElements() == 0",
          138,
          0,
          0,
          0,
          0);
      }
    }
  }
  *(_QWORD *)P = &SetElement::`vftable';
  if ( (a2 & 1) != 0 )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
