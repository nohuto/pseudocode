/*
 * XREFs of ?Shutdown@CSerialWorkQueue@@QEAAXXZ
 * Callers:
 *     ??1CPowerReferenceManager@@QEAA@XZ
 *     ?BeginTermination@CAudioSrv@@UEAAJXZ
 *     ?VAD_AudiosrvServiceStop@CAudioSrv@@AEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CSerialWorkQueue::Shutdown(CSerialWorkQueue *this)
{
  unsigned int v2; // eax

  v2 = _Mtx_lock((CSerialWorkQueue *)((char *)this + 88));
  if ( v2 )
  {
    std::_Throw_C_error(v2);
    __debugbreak();
  }
  *((_BYTE *)this + 80) = 1;
  _Mtx_unlock((CSerialWorkQueue *)((char *)this + 88));
}
