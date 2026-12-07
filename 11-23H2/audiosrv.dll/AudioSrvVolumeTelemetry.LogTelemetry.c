/*
 * XREFs of ?LogTelemetry@AudioSrvVolumeTelemetry@@IEAA_NXZ
 * Callers:
 *     ??1AudioSrvVolumeTelemetryEndpointVolume@@QEAA@XZ
 *     ??1AudioSrvVolumeTelemetrySessionVolume@@QEAA@XZ
 *     ?Update@AudioSrvVolumeTelemetry@@IEAAXXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall AudioSrvVolumeTelemetry::LogTelemetry(AudioSrvVolumeTelemetry *this)
{
  char v1; // di
  __int64 v4; // rsi

  v1 = 0;
  if ( *((_QWORD *)this + 1) )
  {
    v4 = *((_QWORD *)this + 1);
    if ( GetTickCount64() - v4 > 0x3E8 )
    {
      (**(void (__fastcall ***)(AudioSrvVolumeTelemetry *, __int64, _QWORD))this)(
        this,
        v4 - *((_QWORD *)this + 2),
        *((unsigned int *)this + 6));
      return 1;
    }
  }
  return v1;
}
