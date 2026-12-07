/*
 * XREFs of ?HandleInertiaTimer@CPTPProcessor@@QEAAXXZ
 * Callers:
 *     ?OnPTPInertiaTimerNotification@CHidInput@@EEAAJXZ
 * Callees:
 *     ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 */

void __fastcall CPTPProcessor::HandleInertiaTimer(struct tagPOINT *this)
{
  CInertiaManager *v2; // rcx

  if ( LOBYTE(this[50].x) && (this[49].y & 1) != 0 )
  {
    SGDGetUserSessionState(this);
    CInertiaManager::PostInertiaMessage(v2, 0x23Bu, (const struct INERTIA_INFO_INTERNAL *)&this[23], this[47], this[48]);
  }
  LOBYTE(this[50].x) = 0;
}
