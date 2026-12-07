/*
 * XREFs of ??1SessionDisconnectedContext@@QEAA@XZ
 * Callers:
 *     ?DoHandleSessionDisconnect@CMonitor@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall SessionDisconnectedContext::~SessionDisconnectedContext(SessionDisconnectedContext *this)
{
  _TP_WORK *v2; // rcx
  __int64 v3; // rcx

  v2 = (_TP_WORK *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CloseThreadpoolWork(v2);
  }
  v3 = *((_QWORD *)this + 1);
  if ( v3 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
