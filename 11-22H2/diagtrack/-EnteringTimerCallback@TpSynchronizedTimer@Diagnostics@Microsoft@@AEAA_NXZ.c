/*
 * XREFs of ?EnteringTimerCallback@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801075DC
 * Callers:
 *     ?TimerCallback@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801075A4 (-TimerCallback@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

char __fastcall Microsoft::Diagnostics::TpSynchronizedTimer::EnteringTimerCallback(
        Microsoft::Diagnostics::TpSynchronizedTimer *this)
{
  struct _Mtx_internal_imp_t *v1; // rsi
  char v3; // cl
  char v4; // bl
  char *v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]

  v1 = (Microsoft::Diagnostics::TpSynchronizedTimer *)((char *)this + 152);
  v6 = (char *)this + 152;
  std::_Mutex_base::lock((Microsoft::Diagnostics::TpSynchronizedTimer *)((char *)this + 152));
  v3 = *((_BYTE *)this + 232);
  v4 = 1;
  v7 = 1;
  if ( (unsigned __int8)(v3 - 2) <= 1u )
  {
    _Mtx_unlock(v1);
    return 0;
  }
  else
  {
    if ( v3 == 1 )
    {
      *((_BYTE *)this + 232) = 2;
      v4 = 0;
    }
    else
    {
      *((_BYTE *)this + 232) = 1;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v6);
    return v4;
  }
}
