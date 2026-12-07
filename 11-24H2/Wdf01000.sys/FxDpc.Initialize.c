/*
 * XREFs of ?Initialize@FxDpc@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_DPC_CONFIG@@PEAVFxObject@@PEAPEAUWDFDPC__@@@Z
 * Callers:
 *     ?_Create@FxDpc@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_DPC_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxObject@@PEAPEAUWDFDPC__@@@Z
 * Callees:
 *     ?_GetEffectiveLock@FxObject@@SAJPEAV1@PEAVIFxHasCallbacks@@EEPEAPEAVFxCallbackLock@@PEAPEAV1@@Z
 *     ?_SearchForDevice@FxDeviceBase@@SAPEAV1@PEAVFxObject@@PEAPEAVIFxHasCallbacks@@@Z
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     WPP_IFR_SF_qd
 */

__int64 __fastcall FxDpc::Initialize(
        FxDpc *this,
        _WDF_OBJECT_ATTRIBUTES *Attributes,
        _WDF_DPC_CONFIG *Config,
        FxObject *ParentObject,
        WDFDPC__ **Dpc)
{
  void (__fastcall *EvtDpcFunc)(WDFDPC__ *); // rax
  _FX_DRIVER_GLOBALS *m_Globals; // r14
  unsigned int v11; // r8d
  FxTagTracker *DpcData; // rcx
  FxDeviceBase *v13; // rax
  int EffectiveLock; // esi
  unsigned int v15; // edx
  FxTagTracker *m_Lock; // rcx
  void **v17; // r8
  IFxHasCallbacks *pCallbacks; // [rsp+60h] [rbp+8h] BYREF

  EvtDpcFunc = Config->EvtDpcFunc;
  m_Globals = this->m_Globals;
  pCallbacks = 0LL;
  this->m_Callback = EvtDpcFunc;
  KeInitializeDpc(&this->m_Dpc, (PKDEFERRED_ROUTINE)FxDpc::FxDpcThunk, this);
  v11 = _InterlockedIncrement(&this->m_Refcnt);
  if ( SLOBYTE(this->m_ObjectFlags) < 0 )
  {
    DpcData = (FxTagTracker *)this[-1].m_Dpc.DpcData;
    if ( DpcData )
    {
      FxTagTracker::UpdateTagHistory(
        DpcData,
        this,
        170,
        "minkernel\\wdf\\framework\\kmdf\\src\\core\\fxdpc.cpp",
        TagAddRef,
        v11);
    }
  }
  v13 = FxDeviceBase::_SearchForDevice((unsigned __int64)ParentObject, &pCallbacks);
  this->m_DeviceBase = v13;
  if ( !v13 )
  {
    return 3221225488LL;
  }
  EffectiveLock = FxObject::_GetEffectiveLock(
                    ParentObject,
                    pCallbacks,
                    Config->AutomaticSerialization,
                    0,
                    &this->m_CallbackLock,
                    &this->m_CallbackLockObject);
  if ( EffectiveLock < 0 )
  {
    if ( EffectiveLock == -1071644148 )
    {
      WPP_IFR_SF_qd(
        m_Globals,
        2u,
        0x12u,
        0xBu,
        (_GUID *)WPP_FxDpc_cpp_Traceguids,
        Attributes->ParentObject,
        -1071644148);
    }
    return (unsigned int)EffectiveLock;
  }
  else
  {
    v15 = _InterlockedIncrement(&ParentObject->m_Refcnt);
    if ( SLOBYTE(ParentObject->m_ObjectFlags) < 0 )
    {
      m_Lock = (FxTagTracker *)ParentObject[-1].m_SpinLock.m_Lock;
      if ( m_Lock )
      {
        FxTagTracker::UpdateTagHistory(
          m_Lock,
          this,
          242,
          "minkernel\\wdf\\framework\\kmdf\\src\\core\\fxdpc.cpp",
          TagAddRef,
          v15);
      }
    }
    v17 = (void **)Dpc;
    this->m_Object = ParentObject;
    return FxObject::Commit(this, Attributes, v17, ParentObject, 1u);
  }
}
