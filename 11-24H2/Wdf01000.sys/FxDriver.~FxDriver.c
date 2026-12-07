/*
 * XREFs of ??1FxDriver@@UEAA@XZ
 * Callers:
 *     ??_EFxDriver@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxCallbackMutexLock@@UEAA@XZ
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?IsDisposed@FxObject@@QEAAEXZ
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qq
 */

void __fastcall FxDriver::~FxDriver(FxDriver *this)
{
  ULONG_PTR v2; // rbx
  const void *_a2; // rax
  wchar_t *Buffer; // rcx
  FxDisposeList *m_DisposeList; // rcx

  this->FxNonPagedObject::FxObject::__vftable = (FxDriver_vtbl *)FxDriver::`vftable'{for `FxNonPagedObject'};
  this->IFxHasCallbacks::__vftable = (IFxHasCallbacks_vtbl *)FxDriver::`vftable'{for `IFxHasCallbacks'};
  if ( !FxObject::IsDisposed(this) )
  {
    v2 = (unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL;
    _a2 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      _a2 = 0LL;
    }
    WPP_IFR_SF_qq(this->m_Globals, 1u, 0x11u, 0xAu, (_GUID *)WPP_FxDriver_cpp_Traceguids, this, _a2);
    if ( !this->m_ObjectSize )
    {
      v2 = 0LL;
    }
    FxVerifierBugCheckWorker(this->m_Globals, WDF_OBJECT_ERROR, v2, (ULONG_PTR)this);
  }
  Buffer = this->m_RegistryPath.Buffer;
  if ( Buffer )
  {
    FxPoolFree(Buffer);
    this->m_ServiceName = 0LL;
  }
  m_DisposeList = this->m_DisposeList;
  if ( m_DisposeList )
  {
    m_DisposeList->DeleteObject(m_DisposeList);
  }
  FxCallbackMutexLock::~FxCallbackMutexLock(&this->m_CallbackMutexLock);
  FxNonPagedObject::~FxNonPagedObject(this);
}
