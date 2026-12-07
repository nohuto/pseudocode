/*
 * XREFs of ??1FxObject@@UEAA@XZ
 * Callers:
 *     ??1FxMemoryBufferFromPool@@MEAA@XZ
 *     ??1FxNPagedLookasideList@@MEAA@XZ
 *     ??1FxNPagedLookasideListFromPool@@MEAA@XZ
 *     ??1FxPagedLookasideListFromPool@@MEAA@XZ
 *     ??1FxPagedObject@@UEAA@XZ
 *     ??1FxRelatedDevice@@UEAA@XZ
 *     ??1FxRequestMemory@@UEAA@XZ
 *     ??1FxString@@UEAA@XZ
 *     ??_EFxMemoryBufferFromLookaside@@MEAAPEAXI@Z
 *     ??_EFxMemoryBufferPreallocated@@MEAAPEAXI@Z
 *     ??_EFxObject@@UEAAPEAXI@Z
 *     ??_EFxUsbUrb@@MEAAPEAXI@Z
 *     ??_GFxLookasideList@@MEAAPEAXI@Z
 *     ??_GFxMemoryBuffer@@MEAAPEAXI@Z
 *     ??_GFxSpinLock@@UEAAPEAXI@Z
 *     ?SelfDestruct@FxMemoryBufferFromLookaside@@MEAAXXZ
 * Callees:
 *     ??1FxTagTracker@@QEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     WPP_IFR_SF_qqLL
 *     WPP_IFR_SF_sqq
 */

void __fastcall FxObject::~FxObject(FxObject *this)
{
  unsigned int m_Type; // r8d
  unsigned int i; // edx
  __int64 v4; // rcx
  _QWORD *m_Lock; // rdi
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  const void *_a2; // rdx
  const char *HandleName; // rcx
  ULONG_PTR v9; // rdi
  const void *v10; // rax
  _GUID *traceGuid; // [rsp+20h] [rbp-38h]

  this->__vftable = (FxObject_vtbl *)FxObject::`vftable';
  if ( SLOBYTE(this->m_ObjectFlags) < 0 )
  {
    m_Lock = (_QWORD *)this[-1].m_SpinLock.m_Lock;
    if ( m_Lock )
    {
      FxTagTracker::~FxTagTracker((FxTagTracker *)this[-1].m_SpinLock.m_Lock);
      FxPoolFree(m_Lock);
    }
  }
  if ( this->m_ParentObject
    || this->m_ChildListHead.Flink != &this->m_ChildListHead
    || this->m_ChildEntry.Flink != &this->m_ChildEntry )
  {
    m_Type = this->m_Type;
    for ( i = 0; ; ++i )
    {
      if ( i >= FxObjectsInfoCount )
      {
        goto LABEL_21;
      }
      v4 = i;
      if ( (_WORD)m_Type == FxObjectsInfo[v4].ObjectType )
      {
        break;
      }
      if ( (unsigned __int16)m_Type <= FxObjectsInfo[v4].ObjectType )
      {
        goto LABEL_21;
      }
    }
    HandleName = FxObjectsInfo[v4].HandleName;
    if ( !HandleName )
    {
LABEL_21:
      HandleName = "WDFOBJECT";
    }
    v9 = (unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL;
    v10 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      v10 = 0LL;
    }
    WPP_IFR_SF_sqq(this->m_Globals, i, m_Type, (unsigned __int16)FxObjectsInfo, traceGuid, HandleName, v10, this);
    if ( !this->m_ObjectSize )
    {
      v9 = 0LL;
    }
    FxVerifierBugCheckWorker(this->m_Globals, WDF_OBJECT_ERROR, v9, (ULONG_PTR)this);
  }
  if ( _bittest16((const signed __int16 *)&this->24, 9u) )
  {
    m_Globals = this->m_Globals;
    if ( m_Globals->FxVerboseOn )
    {
      _a2 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        _a2 = 0LL;
      }
      WPP_IFR_SF_qqLL(
        m_Globals,
        5u,
        0x14u,
        0xAu,
        (_GUID *)WPP_FxObject_hpp_Traceguids,
        this,
        _a2,
        this->m_ObjectState,
        0xCu);
    }
    if ( SLOBYTE(this->m_ObjectFlags) < 0 )
    {
      *((_BYTE *)this + _InterlockedIncrement((volatile signed __int32 *)&this[-1].m_ChildEntry.Blink) - 32) = 12;
    }
  }
  this->m_ObjectState = 12;
  this->m_SpinLock.m_DbgFlagIsInitialized = 0;
}
