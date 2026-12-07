/*
 * XREFs of ??1ErrorToastInfo@@QEAA@XZ
 * Callers:
 *     ??1CRunningShareUI@@UEAA@XZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall ErrorToastInfo::~ErrorToastInfo(ErrorToastInfo *this)
{
  _TP_TIMER *v2; // rcx
  __int64 v3; // rcx

  v2 = (_TP_TIMER *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    WaitForThreadpoolTimerCallbacks(v2, 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 1));
    *((_QWORD *)this + 1) = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 56);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
  v3 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  operator delete(v3);
}
