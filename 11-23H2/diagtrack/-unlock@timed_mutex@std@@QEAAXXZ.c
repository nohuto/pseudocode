/*
 * XREFs of ?unlock@timed_mutex@std@@QEAAXXZ @ 0x18005247C
 * Callers:
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180051668 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::timed_mutex::unlock(char *this)
{
  int v2; // eax

  v2 = _Mtx_lock((_Mtx_t)this);
  if ( v2 )
  {
    std::_Throw_C_error(v2);
    __debugbreak();
    JUMPOUT(0x1800524CELL);
  }
  *((_DWORD *)this + 38) = 0;
  _Mtx_unlock((_Mtx_t)this);
  _Cnd_signal((_Cnd_t)(this + 80));
}
