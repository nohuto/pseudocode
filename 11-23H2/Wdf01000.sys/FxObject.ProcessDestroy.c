/*
 * XREFs of ?ProcessDestroy@FxObject@@AEAAXXZ
 * Callers:
 *     ?DeferredDisposeWorkItem@FxObject@@AEAAXXZ
 *     ?Release@FxObject@@UEAAKPEAXJPEBD@Z
 * Callees:
 *     ??_GFxTagTracker@@QEAAPEAXI@Z
 *     ?CheckForAbandondedTags@FxTagTracker@@QEAAXXZ
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall FxObject::ProcessDestroy(FxObject *this)
{
  unsigned __int16 m_ObjectFlags; // ax
  FxTagTracker *m_Lock; // rbp
  FxObjectDebugLeakDetection *m_ObjectSize; // rdx
  unsigned __int64 ObjectHandleUnchecked; // r14
  _QWORD *i; // rsi
  void (__fastcall *v7)(unsigned __int64); // rax
  void (__fastcall *v8)(unsigned __int64); // rax
  FX_POOL_TRACKER *v9; // rcx
  FX_POOL_TRACKER *Blink; // rsi

  m_ObjectFlags = this->m_ObjectFlags;
  if ( (m_ObjectFlags & 0x80u) != 0 )
  {
    m_Lock = (FxTagTracker *)this[-1].m_SpinLock.m_Lock;
    if ( m_Lock )
    {
      FxTagTracker::CheckForAbandondedTags((FxTagTracker *)this[-1].m_SpinLock.m_Lock);
      m_ObjectFlags = this->m_ObjectFlags;
    }
  }
  else
  {
    m_Lock = 0LL;
  }
  m_ObjectSize = (FxObjectDebugLeakDetection *)this->m_ObjectSize;
  if ( (_WORD)m_ObjectSize && (m_ObjectFlags & 8) != 0 )
  {
    ObjectHandleUnchecked = FxObject::GetObjectHandleUnchecked(this);
    for ( i = (FxObject_vtbl **)((char *)&this->__vftable + (unsigned int)m_ObjectSize); i; i = (_QWORD *)i[1] )
    {
      v7 = (void (__fastcall *)(unsigned __int64))i[2];
      if ( v7 )
      {
        v7(ObjectHandleUnchecked);
        i[2] = 0LL;
      }
      v8 = (void (__fastcall *)(unsigned __int64))i[3];
      if ( v8 )
      {
        v8(ObjectHandleUnchecked);
        i[3] = 0LL;
      }
    }
    LOBYTE(m_ObjectSize) = 1;
    if ( this->m_ObjectSize )
    {
      v9 = (FX_POOL_TRACKER *)((char *)this + this->m_ObjectSize);
      if ( v9 )
      {
        do
        {
          Blink = (FX_POOL_TRACKER *)v9->Link.Blink;
          if ( !(_BYTE)m_ObjectSize )
          {
            FxPoolFree(v9);
          }
          LOBYTE(m_ObjectSize) = 0;
          v9 = Blink;
        }
        while ( Blink );
      }
    }
  }
  if ( SLOBYTE(this->m_ObjectFlags) < 0 )
  {
    if ( BYTE4(this[-1].m_ChildEntry.Blink) )
    {
      _InterlockedDecrement(&this->m_Globals->FxVerifyLeakDetection->ObjectCnt);
      if ( this->m_Type == 4098
        && _InterlockedExchangeAdd(&this->m_Globals->FxVerifyLeakDetection->DeviceCnt, 0xFFFFFFFF) != 1 )
      {
        m_ObjectSize = this->m_Globals->FxVerifyLeakDetection;
        _InterlockedExchangeAdd(&m_ObjectSize->LimitScaled, -m_ObjectSize->Limit);
      }
    }
  }
  if ( m_Lock )
  {
    this[-1].m_SpinLock.m_Lock = 0LL;
    FxTagTracker::`scalar deleting destructor'(m_Lock);
  }
  ((void (__fastcall *)(FxObject *, FxObjectDebugLeakDetection *))this->SelfDestruct)(this, m_ObjectSize);
}
