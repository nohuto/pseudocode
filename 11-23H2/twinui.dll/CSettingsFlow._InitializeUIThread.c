/*
 * XREFs of ?_InitializeUIThread@CSettingsFlow@@IEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@CSettingsFlow@@UEAAJXZ
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 */

signed int __fastcall CSettingsFlow::_InitializeUIThread(CSettingsFlow *this)
{
  signed int result; // eax

  if ( !*((_QWORD *)this + 15) )
  {
    *((_QWORD *)this + 15) = CreateEventW(0LL, 1, 0, 0LL);
  }
  if ( *((_QWORD *)this + 15) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    if ( SHCreateThread((LPTHREAD_START_ROUTINE)s_RunThread, this, 8u, (LPTHREAD_START_ROUTINE)s_InitThread) )
    {
      return *((_QWORD *)this + 14) == 0LL ? 0x80004005 : 0;
    }
    result = ResultFromKnownLastError();
    if ( result >= 0 )
    {
      return *((_QWORD *)this + 14) == 0LL ? 0x80004005 : 0;
    }
  }
  return result;
}
