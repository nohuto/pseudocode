/*
 * XREFs of ?EndInertia@CPTPProcessor@@AEAAXXZ
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ?HandlePTPInertiaTimer@CHidInput@@QEAAX_NKPEAX@Z
 *     ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 */

void __fastcall CPTPProcessor::EndInertia(CPTPProcessor *this)
{
  __int64 v2; // rax
  CInertiaManager *v3; // rcx

  if ( *((_BYTE *)this + 400) )
  {
    v2 = SGDGetUserSessionState(this);
    CHidInput::HandlePTPInertiaTimer(*(CHidInput **)(v2 + 16840), 1, 0, *((void **)this + 67));
    *((_BYTE *)this + 400) = 0;
  }
  if ( (*((_DWORD *)this + 99) & 1) != 0 )
  {
    SGDGetUserSessionState(this);
    CInertiaManager::PostInertiaMessage(
      v3,
      0x23Cu,
      (CPTPProcessor *)((char *)this + 184),
      *(struct tagPOINT *)((char *)this + 376),
      *(struct tagPOINT *)((char *)this + 384));
    *((_DWORD *)this + 99) &= ~1u;
  }
}
