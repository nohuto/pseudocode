/*
 * XREFs of ?ShouldRunAgainAndUpdateState@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180107A0C
 * Callers:
 *     ?TimerCallback@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180107914 (-TimerCallback@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

bool __fastcall Microsoft::Diagnostics::TpSynchronizedTimer::ShouldRunAgainAndUpdateState(
        Microsoft::Diagnostics::TpSynchronizedTimer *this)
{
  struct _Mtx_internal_imp_t *v1; // rsi
  char v3; // al
  bool v5; // bl
  char *v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]

  v1 = (Microsoft::Diagnostics::TpSynchronizedTimer *)((char *)this + 152);
  v6 = (char *)this + 152;
  std::_Mutex_base::lock((Microsoft::Diagnostics::TpSynchronizedTimer *)((char *)this + 152));
  v3 = *((_BYTE *)this + 232);
  v7 = 1;
  if ( v3 == 3 )
  {
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v6);
    return 0;
  }
  else
  {
    v5 = v3 == 2;
    *((_BYTE *)this + 232) = v3 == 2;
    _Mtx_unlock(v1);
    return v5;
  }
}
