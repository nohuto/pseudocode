/*
 * XREFs of ?Invalidate@DXGDISPLAYMANAGEROBJECT@@QEAAXXZ
 * Callers:
 *     ?DxgkDisplayManagerDeleteProcedure@@YAXPEAX@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Clear@?$DoublyLinkedList@VDXGDISPLAYMANAGERSOURCEOBJECT@@U?$DoubleLinkedListElementDeleter@VDXGDISPLAYMANAGERSOURCEOBJECT@@@@@@QEAAXXZ
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNTARGETMODESET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODESET@@@@@@QEAAEQEBVDMMVIDPNTARGETMODESET@@@Z
 *     ?ExchangeTargetOwnershipDmm@DXGDISPLAYMANAGEROBJECT@@CAJPEBVDXGTARGETENTRY@@PEAV1@1_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 *     ?FindByValue@?$Set@VDXGTARGETENTRY@@@@QEBAPEAVDXGTARGETENTRY@@QEBV2@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDISPLAYMANAGEROBJECT::Invalidate(DXGDISPLAYMANAGEROBJECT *this)
{
  _QWORD *v2; // r14
  char *v3; // rcx
  __int64 v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  _BYTE v8[16]; // [rsp+50h] [rbp-28h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v8, (DXGDISPLAYMANAGEROBJECT *)((char *)this + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v8);
  if ( !*((_QWORD *)this + 9) )
  {
    WdLogSingleEntry1(1LL, 580LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_Object != nullptr", 580LL, 0LL, 0LL, 0LL, 0LL);
  }
  *((_QWORD *)this + 9) = 0LL;
  *((_BYTE *)this + 64) = 0;
  v2 = (_QWORD *)((char *)this + 104);
  while ( 1 )
  {
    v3 = (char *)this + 80;
    if ( (_QWORD *)*v2 == v2 )
    {
      break;
    }
    v4 = Set<DXGTARGETENTRY>::FindByValue((__int64)v3, (_DWORD *)(*v2 - 8LL));
    if ( !DoublyLinkedList<DMMVIDPNTARGETMODESET,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODESET>>::ContainsByReference(
            (__int64)this + 88,
            v4) )
    {
      v4 = 0LL;
LABEL_13:
      WdLogSingleEntry1(1LL, 588LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pEntry", 588LL, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_14;
    }
    v5 = (_QWORD *)(v4 + 8);
    v6 = *(_QWORD *)(v4 + 8);
    if ( *(_QWORD *)(v6 + 8) != v4 + 8 || (v7 = *(_QWORD **)(v4 + 16), (_QWORD *)*v7 != v5) )
    {
      __fastfail(3u);
    }
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    *v5 = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    --*((_QWORD *)this + 15);
    if ( !v4 )
    {
      goto LABEL_13;
    }
LABEL_14:
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v8);
    DXGDISPLAYMANAGEROBJECT::ExchangeTargetOwnershipDmm((struct _LUID *)v4, 0LL, (__int64)this, 0, 0);
    if ( v4 )
    {
      (**(void (__fastcall ***)(__int64, __int64))v4)(v4, 1LL);
    }
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v8);
  }
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 10) + 24LL))(v3);
  DoublyLinkedList<DXGDISPLAYMANAGERSOURCEOBJECT,DoubleLinkedListElementDeleter<DXGDISPLAYMANAGERSOURCEOBJECT>>::Clear((__int64)this + 136);
  if ( v8[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v8);
  }
}
