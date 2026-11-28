/*
 * XREFs of ?InterruptDbPersistConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BC564
 * Callers:
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802B696C (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1802B7B94 (-ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::InterruptDbPersistConnection(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  struct _Mtx_internal_imp_t *v1; // rbx
  _QWORD *v3; // rcx

  v1 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2080);
  std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2080));
  v3 = (_QWORD *)*((_QWORD *)this + 270);
  if ( v3 )
    sqlite3_interrupt(*v3);
  _Mtx_unlock(v1);
}
