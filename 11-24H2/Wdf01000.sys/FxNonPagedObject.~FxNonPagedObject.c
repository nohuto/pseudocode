/*
 * XREFs of ??1FxNonPagedObject@@UEAA@XZ
 * Callers:
 *     ??1FxCollection@@UEAA@XZ
 *     ??1FxDeviceBase@@MEAA@XZ
 *     ??1FxDmaEnabler@@UEAA@XZ
 *     ??1FxDpc@@UEAA@XZ
 *     ??1FxDriver@@UEAA@XZ
 *     ??1FxInterrupt@@UEAA@XZ
 *     ??1FxIoQueue@@UEAA@XZ
 *     ??1FxPkgGeneral@@UEAA@XZ
 *     ??1FxPkgIo@@UEAA@XZ
 *     ??1FxPkgPnp@@MEAA@XZ
 *     ??1FxSystemWorkItem@@UEAA@XZ
 *     ??1FxTimer@@UEAA@XZ
 *     ??1FxUsbDevice@@MEAA@XZ
 *     ??1FxUsbInterface@@MEAA@XZ
 *     ??1FxUsbPipe@@MEAA@XZ
 *     ??1FxWmiIrpHandler@@UEAA@XZ
 *     ??1FxWorkItem@@UEAA@XZ
 *     ??_EFxDmaSystemTransaction@@UEAAPEAXI@Z
 *     ??_EFxFileObject@@UEAAPEAXI@Z
 *     ??_EFxWmiInstanceExternal@@UEAAPEAXI@Z
 *     ??_EFxWmiProvider@@UEAAPEAXI@Z
 *     ??_GFxCompanionTarget@@UEAAPEAXI@Z
 *     ??_GFxDisposeList@@UEAAPEAXI@Z
 *     ??_GFxIoTargetRemote@@UEAAPEAXI@Z
 *     ??_GFxSystemThread@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxTagTracker@@QEAA@XZ
 *     ??1FxVerifierLock@@QEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     WPP_IFR_SF_qqLL
 *     WPP_IFR_SF_sqq
 */

void __fastcall FxNonPagedObject::~FxNonPagedObject(FxNonPagedObject *this)
{
  unsigned int m_Type; // r8d
  unsigned int i; // edx
  __int64 v4; // rcx
  _LIST_ENTRY *Flink; // rdi
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  const void *_a2; // rdx
  _LIST_ENTRY *Blink; // rdi
  const char *HandleName; // rcx
  ULONG_PTR v10; // rdi
  const void *v11; // rax
  _GUID *traceGuid; // [rsp+20h] [rbp-38h]

  this->__vftable = (FxNonPagedObject_vtbl *)FxNonPagedObject::`vftable';
  if ( SLOBYTE(this->m_ObjectFlags) < 0 )
  {
    Blink = this[-1].m_ChildEntry.Blink;
    if ( Blink )
    {
      FxVerifierLock::~FxVerifierLock((FxVerifierLock *)this[-1].m_ChildEntry.Blink);
      FxPoolFree(Blink);
      this[-1].m_ChildEntry.Blink = 0LL;
    }
  }
  this->m_NPLock.m_DbgFlagIsInitialized = 0;
  this->__vftable = (FxNonPagedObject_vtbl *)FxObject::`vftable';
  if ( SLOBYTE(this->m_ObjectFlags) < 0 )
  {
    Flink = this[-1].m_ChildEntry.Flink;
    if ( Flink )
    {
      FxTagTracker::~FxTagTracker((FxTagTracker *)this[-1].m_ChildEntry.Flink);
      FxPoolFree(Flink);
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
        goto LABEL_24;
      }
      v4 = i;
      if ( (_WORD)m_Type == FxObjectsInfo[v4].ObjectType )
      {
        break;
      }
      if ( (unsigned __int16)m_Type <= FxObjectsInfo[v4].ObjectType )
      {
        goto LABEL_24;
      }
    }
    HandleName = FxObjectsInfo[v4].HandleName;
    if ( !HandleName )
    {
LABEL_24:
      HandleName = "WDFOBJECT";
    }
    v10 = (unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL;
    v11 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      v11 = 0LL;
    }
    WPP_IFR_SF_sqq(this->m_Globals, i, m_Type, (unsigned __int16)FxObjectsInfo, traceGuid, HandleName, v11, this);
    if ( !this->m_ObjectSize )
    {
      v10 = 0LL;
    }
    FxVerifierBugCheckWorker(this->m_Globals, WDF_OBJECT_ERROR, v10, (ULONG_PTR)this);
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
      *((_BYTE *)this + _InterlockedIncrement((volatile signed __int32 *)&this[-1].96) - 32) = 12;
    }
  }
  this->m_SpinLock.m_DbgFlagIsInitialized = 0;
  this->m_ObjectState = 12;
}
