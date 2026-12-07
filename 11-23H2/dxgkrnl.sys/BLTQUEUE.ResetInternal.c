/*
 * XREFs of ?ResetInternal@BLTQUEUE@@AEAAXXZ
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 *     ?ResetWorker@BLTQUEUE@@AEAAXXZ
 * Callees:
 *     ?DiscardPendingPresent@BLTQUEUE@@AEAAXXZ
 *     ?StopVSync@BLTQUEUE@@AEAAXHW4VsyncEvent@1@@Z
 */

void __fastcall BLTQUEUE::ResetInternal(BLTQUEUE *this)
{
  BLTQUEUE::DiscardPendingPresent(this);
  BLTQUEUE::StopVSync((__int64)this, 0LL, 11LL);
  if ( (*((_DWORD *)this + 238) & 1) != 0 )
  {
    KeDetachProcess();
    *((_DWORD *)this + 238) &= ~1u;
  }
}
