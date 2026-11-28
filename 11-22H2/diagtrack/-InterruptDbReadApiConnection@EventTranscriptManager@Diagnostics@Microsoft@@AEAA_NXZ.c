/*
 * XREFs of ?InterruptDbReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1802FC614
 * Callers:
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F613C (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CancelFetchOperations@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802F72CC (-CancelFetchOperations@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1802F7330 (-ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::EventTranscriptManager::InterruptDbReadApiConnection(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  struct _Mtx_internal_imp_t *v1; // rbx
  _QWORD *v3; // rcx
  bool v4; // di

  v1 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2416);
  std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2416));
  v3 = (_QWORD *)*((_QWORD *)this + 312);
  if ( v3 )
    sqlite3_interrupt(*v3);
  v4 = *((_QWORD *)this + 312) != 0LL;
  _Mtx_unlock(v1);
  return v4;
}
