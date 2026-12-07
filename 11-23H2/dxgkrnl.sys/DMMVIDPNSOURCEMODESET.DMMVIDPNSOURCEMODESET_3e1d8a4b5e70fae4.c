/*
 * XREFs of ??0DMMVIDPNSOURCEMODESET@@IEAA@AEBV0@@Z
 * Callers:
 *     ??0DMMVIDPNSOURCE@@IEAA@AEBV0@@Z
 * Callees:
 *     ??0?$DoublyLinkedList@VDMMVIDPNSOURCEMODE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNSOURCEMODE@@@@@@QEAA@AEBV0@@Z
 *     ?FindById@?$IndexedSet@VDMMVIDPNSOURCEMODE@@@@QEBAPEAVDMMVIDPNSOURCEMODE@@I@Z
 *     _guard_dispatch_icall_nop
 */

DMMVIDPNSOURCEMODESET *__fastcall DMMVIDPNSOURCEMODESET::DMMVIDPNSOURCEMODESET(
        DMMVIDPNSOURCEMODESET *this,
        const struct DMMVIDPNSOURCEMODESET *a2)
{
  __int64 v4; // rcx
  DMMVIDPNSOURCEMODESET *v5; // rbx
  char *v6; // rbx
  __int64 v7; // rax
  DMMVIDPNSOURCEMODESET *v9; // rax

  *(_QWORD *)this = &SetElement::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = &Set<DMMVIDEOPRESENTSOURCE>::`vftable';
  DoublyLinkedList<DMMVIDPNSOURCEMODE,DoubleLinkedListElementDeleter<DMMVIDPNSOURCEMODE>>::DoublyLinkedList<DMMVIDPNSOURCEMODE,DoubleLinkedListElementDeleter<DMMVIDPNSOURCEMODE>>(
    (__int64)this + 32,
    (__int64)a2 + 32);
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 3) = &IndexedSet<DMMVIDPNTARGETMODE>::`vftable';
  *((_BYTE *)this + 136) = 1;
  *((_QWORD *)this + 11) = &ReferenceCounted::`vftable';
  *((_DWORD *)this + 24) = 1;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 32) = 1833173004;
  *(_QWORD *)this = &DMMVIDPNSOURCEMODESET::`vftable'{for `SetElement'};
  *((_QWORD *)this + 3) = &DMMVIDPNSOURCEMODESET::`vftable'{for `IndexedSet<DMMVIDPNSOURCEMODE>'};
  *((_QWORD *)this + 11) = &DMMVIDPNSOURCEMODESET::`vftable'{for `ReferenceCounted'};
  *((_QWORD *)this + 13) = &DMMVIDPNSOURCEMODESET::`vftable'{for `AggregatedBy<DMMVIDPNSOURCE>'};
  *((_QWORD *)this + 15) = &DMMVIDPNSOURCEMODESET::`vftable'{for `SignedWithClassSignature<DMMVIDPNSOURCEMODESET>'};
  if ( (**((unsigned __int8 (__fastcall ***)(char *))this + 4))((char *)this + 32) )
  {
    v5 = (DMMVIDPNSOURCEMODESET *)*((_QWORD *)this + 6);
    if ( v5 != (DMMVIDPNSOURCEMODESET *)((char *)this + 48) )
    {
      v6 = (char *)v5 - 8;
      while ( v6 )
      {
        if ( *((_QWORD *)v6 + 5) )
        {
          WdLogSingleEntry0(1LL);
        }
        *((_QWORD *)v6 + 5) = this;
        v9 = (DMMVIDPNSOURCEMODESET *)*((_QWORD *)v6 + 1);
        v6 = (char *)v9 - 8;
        if ( v9 == (DMMVIDPNSOURCEMODESET *)((char *)this + 48) )
        {
          v6 = 0LL;
        }
      }
    }
    v7 = *((_QWORD *)a2 + 18);
    if ( v7 )
    {
      *((_QWORD *)this + 18) = IndexedSet<DMMVIDPNSOURCEMODE>::FindById((__int64)this + 24, *(_DWORD *)(v7 + 24));
    }
    else
    {
      *((_QWORD *)this + 18) = 0LL;
    }
  }
  else
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v4) + 24) = *((int *)this + 10);
  }
  return this;
}
