/*
 * XREFs of ?Shutdown@CSerialWorkQueue@@QEAAXXZ
 * Callers:
 *     ??1CPowerReferenceManager@@QEAA@XZ
 *     ?BeginTermination@CAudioSrv@@UEAAJXZ
 *     ?VAD_AudiosrvServiceStop@CAudioSrv@@AEAAJXZ
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 */

void __fastcall CSerialWorkQueue::Shutdown(CSerialWorkQueue *this)
{
  std::_Mutex_base::lock((CSerialWorkQueue *)((char *)this + 88));
  *((_BYTE *)this + 80) = 1;
  _Mtx_unlock((CSerialWorkQueue *)((char *)this + 88));
}
