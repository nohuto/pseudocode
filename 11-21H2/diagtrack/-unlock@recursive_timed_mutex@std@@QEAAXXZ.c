/*
 * XREFs of ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1801FFAE8
 * Callers:
 *     _lambda_6a3e038bff45e82f736e0e5398a882b1_::operator() @ 0x1800B04FC (_lambda_6a3e038bff45e82f736e0e5398a882b1_--operator().c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180178960 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

void __fastcall std::recursive_timed_mutex::unlock(char *this)
{
  char v2; // di

  v2 = 0;
  std::_Mutex_base::lock((std::_Mutex_base *)this);
  if ( (*((_DWORD *)this + 38))-- == 1 )
  {
    *((_DWORD *)this + 39) = 0;
    v2 = 1;
  }
  _Mtx_unlock((_Mtx_t)this);
  if ( v2 )
    _Cnd_signal((_Cnd_t)(this + 80));
}
