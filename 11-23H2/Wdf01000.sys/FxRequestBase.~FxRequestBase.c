/*
 * XREFs of ??1FxRequestBase@@MEAA@XZ
 * Callers:
 *     ??1FxSyncRequest@@UEAA@XZ
 *     ??_EFxRequestFromLookaside@@UEAAPEAXI@Z
 *     ??_GFxRequest@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ??_GFxRequestTimer@@QEAAPEAXI@Z
 *     ?FxMdlFreeDebug@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAU_MDL@@@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall FxRequestBase::~FxRequestBase(FxRequestBase *this, __int64 a2, unsigned int a3)
{
  _MDL *m_AllocatedMdl; // rcx
  FxRequestContext *m_RequestContext; // rcx
  _IRP *m_Irp; // rdi
  FxRequestTimer *m_Timer; // rcx
  FxRequestContext *v8; // rcx

  this->__vftable = (FxRequestBase_vtbl *)FxRequestBase::`vftable';
  m_AllocatedMdl = this->m_AllocatedMdl;
  if ( m_AllocatedMdl )
  {
    if ( this->m_Globals->FxVerifierOn )
    {
      FxMdlFreeDebug(this->m_Globals, m_AllocatedMdl);
    }
    else
    {
      IoFreeMdl(m_AllocatedMdl);
    }
  }
  m_RequestContext = this->m_RequestContext;
  m_Irp = this->m_Irp.m_Irp;
  if ( m_RequestContext )
  {
    if ( m_Irp )
    {
      m_RequestContext->ReleaseAndRestore(m_RequestContext, this);
    }
    v8 = this->m_RequestContext;
    if ( v8 )
    {
      ((void (__fastcall *)(FxRequestContext *, __int64))v8->~FxRequestContext)(v8, 1LL);
    }
  }
  if ( m_Irp && this->m_IrpAllocation == 1 )
  {
    IoFreeIrp(this->m_Irp.m_Irp);
  }
  m_Timer = this->m_Timer;
  if ( m_Timer )
  {
    FxRequestTimer::`scalar deleting destructor'(m_Timer);
  }
  FxNonPagedObject::~FxNonPagedObject(this, a2, a3);
}
