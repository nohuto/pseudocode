/*
 * XREFs of ?CancelInertiaTimer@CPTPProcessor@@AEAAXXZ
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ?HandlePTPInertiaTimer@CHidInput@@QEAAX_NKPEAX@Z
 */

void __fastcall CPTPProcessor::CancelInertiaTimer(void **this)
{
  __int64 v2; // rax

  if ( *((_BYTE *)this + 400) )
  {
    v2 = SGDGetUserSessionState(this);
    CHidInput::HandlePTPInertiaTimer(*(CHidInput **)(v2 + 16840), 1, 0, this[67]);
    *((_BYTE *)this + 400) = 0;
  }
  *((_DWORD *)this + 99) &= ~1u;
}
