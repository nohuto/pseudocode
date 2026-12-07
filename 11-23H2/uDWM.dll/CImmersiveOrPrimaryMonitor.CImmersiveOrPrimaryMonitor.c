/*
 * XREFs of ??0CImmersiveOrPrimaryMonitor@@QEAA@PEAUHMONITOR__@@@Z
 * Callers:
 *     ?GetScaleFactorForMonitorImp@@YAJPEAUHMONITOR__@@PEAW4DEVICE_SCALE_FACTOR@@@Z
 *     ?GetScalingInfoForMonitor@@YAJPEAUHMONITOR__@@PEAUSCALINGINFO@@@Z
 * Callees:
 *     ?InitImpl@CImmersiveOrPrimaryMonitor@@CAXAEBU_DPI_INFORMATION@@PEAUSCALINGINFO@@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 */

CImmersiveOrPrimaryMonitor *__fastcall CImmersiveOrPrimaryMonitor::CImmersiveOrPrimaryMonitor(
        CImmersiveOrPrimaryMonitor *this,
        __int64 a2)
{
  bool v3; // bl
  signed __int32 Error; // esi
  CImmersiveOrPrimaryMonitor *result; // rax
  __int128 v7; // [rsp+20h] [rbp-B8h]
  struct tagSIZE v8; // [rsp+50h] [rbp-88h] BYREF

  *(_QWORD *)&v7 = 100LL;
  v3 = 0;
  *((_QWORD *)&v7 + 1) = 0x6000000064LL;
  *(_OWORD *)this = v7;
  *((_OWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 8) = 0;
  if ( (unsigned int)GetCurrentDpiInfo(a2) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
      goto LABEL_4;
    }
  }
  CImmersiveOrPrimaryMonitor::InitImpl(&v8, this);
  v3 = a2 != 0;
LABEL_4:
  *((_BYTE *)this + 32) = v3;
  result = this;
  *((_DWORD *)this + 9) = Error;
  return result;
}
