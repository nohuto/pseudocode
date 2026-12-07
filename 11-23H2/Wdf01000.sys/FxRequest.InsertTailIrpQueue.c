/*
 * XREFs of ?InsertTailIrpQueue@FxRequest@@QEAAJPEAVFxIrpQueue@@PEAK@Z
 * Callers:
 *     ?InsertNewRequestLocked@FxIoQueue@@AEAAJPEAPEAVFxRequest@@E@Z
 *     ?RequestCancelable@FxIoQueue@@QEAAJPEAVFxRequest@@EP6AXPEAUWDFREQUEST__@@@ZE@Z
 * Callees:
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?InsertIrpInQueue@FxIrpQueue@@AEAAJPEAU_IRP@@PEAU_IO_CSQ_IRP_CONTEXT@@EPEAK@Z
 *     ?Vf_VerifyInsertIrpQueue@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxIrpQueue@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall FxRequest::InsertTailIrpQueue(FxRequest *this, FxIrpQueue *IrpQueue, unsigned int *a3)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rdx
  __int64 result; // rax
  _IRP *m_Irp; // rdx
  int inserted; // edi
  __int64 v9; // r9
  FxRequest_vtbl *v10; // rcx

  m_Globals = this->m_Globals;
  if ( !m_Globals->FxVerifierOn
    || (result = FxRequest::Vf_VerifyInsertIrpQueue(this, m_Globals, IrpQueue), (int)result >= 0) )
  {
    FxObject::AddRef(this, (void *)0x75657551, 1900, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
    m_Irp = this->m_Irp.m_Irp;
    this->m_IrpQueue = IrpQueue;
    inserted = FxIrpQueue::InsertIrpInQueue(IrpQueue, m_Irp, &this->m_CsqContext, 0);
    if ( inserted < 0 )
    {
      v10 = this->__vftable;
      this->m_IrpQueue = (FxIrpQueue *)((__int64)this->m_IrpQueue & v9);
      v10->Release(this, (void *)1969583441, 1916, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
    }
    return (unsigned int)inserted;
  }
  return result;
}
