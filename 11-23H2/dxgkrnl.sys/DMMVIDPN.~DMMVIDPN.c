/*
 * XREFs of ??1DMMVIDPN@@UEAA@XZ
 * Callers:
 *     ??_EDMMVIDPN@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$auto_ptr@VDMMVIDPNSOURCESET@@@@QEAA@XZ
 *     ??1DMMVIDPNTOPOLOGY@@UEAA@XZ
 *     ??1ReferenceCounted@@UEAA@XZ
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPN@@U?$DoubleLinkedListElementDeleter@VDMMVIDPN@@@@@@QEAAEQEBVDMMVIDPN@@@Z
 *     ?FindByValue@?$Set@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@QEBV2@@Z
 */

void __fastcall DMMVIDPN::~DMMVIDPN(DMMVIDPN *this)
{
  __int64 v1; // rdi
  __int64 v3; // rax
  __int64 v4; // r10
  __int64 v5; // rsi
  _QWORD *v6; // rcx
  __int64 v7; // r11
  __int64 v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx

  v1 = *((_QWORD *)this + 6);
  *(_QWORD *)this = &DMMVIDPN::`vftable'{for `SetElement'};
  *((_QWORD *)this + 3) = &DMMVIDPN::`vftable'{for `ReferenceCounted'};
  *((_QWORD *)this + 5) = &DMMVIDPN::`vftable'{for `AggregatedBy<VIDPN_MGR>'};
  *((_QWORD *)this + 7) = &DMMVIDPN::`vftable'{for `SignedWithClassSignature<DMMVIDPN>'};
  *((_QWORD *)this + 9) = &DMMVIDPN::`vftable'{for `FallibleConstruction'};
  if ( v1 )
  {
    if ( *(struct _KTHREAD **)(v1 + 64) != KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
    }
    v3 = Set<DMMVIDPN>::FindByValue(v1 + 136, (__int64)this);
    v5 = v4 + 8;
    if ( DoublyLinkedList<DMMVIDPN,DoubleLinkedListElementDeleter<DMMVIDPN>>::ContainsByReference(v4 + 8, v3) )
    {
      v6 = (_QWORD *)(v7 + 8);
      v8 = *(_QWORD *)(v7 + 8);
      if ( *(_QWORD *)(v8 + 8) != v7 + 8 || (v9 = *(_QWORD **)(v7 + 16), (_QWORD *)*v9 != v6) )
      {
        __fastfail(3u);
      }
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
      *v6 = 0LL;
      *(_QWORD *)(v7 + 16) = 0LL;
      --*(_QWORD *)(v5 + 32);
    }
    v10 = WdLogNewEntry5_WdTrace(v6);
    *(_QWORD *)(v10 + 32) = v1;
    *(_QWORD *)(v10 + 24) = this;
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v11) + 24) = this;
  }
  else
  {
    WdLogSingleEntry1(3LL, (__int64)this);
  }
  auto_ptr<DMMVIDPNSOURCESET>::~auto_ptr<DMMVIDPNSOURCESET>((__int64 *)this + 39);
  auto_ptr<DMMVIDPNSOURCESET>::~auto_ptr<DMMVIDPNSOURCESET>((__int64 *)this + 38);
  DMMVIDPNTOPOLOGY::~DMMVIDPNTOPOLOGY((DMMVIDPN *)((char *)this + 96));
  *((_DWORD *)this + 16) |= 0x6D640000u;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = &SignedWithClassSignature<DMMVIDPNSOURCESET>::`vftable';
  *((_QWORD *)this + 5) = &ContainedBy<DMMVIDPNSOURCEMODESET>::`vftable';
  ReferenceCounted::~ReferenceCounted((DMMVIDPN *)((char *)this + 24));
  *(_QWORD *)this = &SetElement::`vftable';
}
