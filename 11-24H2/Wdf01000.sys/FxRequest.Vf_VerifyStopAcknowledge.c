/*
 * XREFs of ?Vf_VerifyStopAcknowledge@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 * Callers:
 *     imp_WdfRequestStopAcknowledge
 * Callees:
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?VerifyRequestIsDriverOwned@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyRequestIsInEvtIoStopContext@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyRequestIsNotCancelable@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 */

__int64 __fastcall FxRequest::Vf_VerifyStopAcknowledge(
        FxRequest *this,
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        unsigned __int8 Requeue)
{
  char m_ObjectFlags; // al
  _LIST_ENTRY *Flink; // rcx
  unsigned __int8 v8; // r8
  KIRQL v9; // bp
  int IsDriverOwned; // edi
  int status; // [rsp+40h] [rbp+8h] BYREF

  m_ObjectFlags = this->m_ObjectFlags;
  LOBYTE(status) = 0;
  if ( m_ObjectFlags < 0 && (Flink = this[-1].m_ForwardProgressList.Flink) != 0LL )
  {
    FxVerifierLock::Lock((FxVerifierLock *)Flink, (unsigned __int8 *)&status, Requeue);
    v9 = status;
  }
  else
  {
    v9 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
  }
  if ( FxDriverGlobals->FxVerifierOn )
  {
    IsDriverOwned = FxRequest::Vf_VerifyRequestIsInEvtIoStopContext(this, FxDriverGlobals);
    if ( IsDriverOwned < 0 )
    {
      goto $Done_72;
    }
  }
  else
  {
    IsDriverOwned = 0;
  }
  if ( !this->m_Completed )
  {
    if ( Requeue )
    {
      IsDriverOwned = FxRequest::VerifyRequestIsDriverOwned(this, FxDriverGlobals);
      if ( IsDriverOwned >= 0 )
      {
        if ( FxDriverGlobals->FxVerifierOn )
        {
          IsDriverOwned = FxRequest::Vf_VerifyRequestIsNotCancelable(this, FxDriverGlobals);
        }
        else
        {
          IsDriverOwned = 0;
        }
      }
    }
  }
$Done_72:
  FxNonPagedObject::Unlock(this, v9, v8);
  return (unsigned int)IsDriverOwned;
}
