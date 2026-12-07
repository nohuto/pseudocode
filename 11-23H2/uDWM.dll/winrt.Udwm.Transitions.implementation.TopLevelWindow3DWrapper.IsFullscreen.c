/*
 * XREFs of ?IsFullscreen@TopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@QEAA_NXZ
 * Callers:
 *     ?get_IsFullscreen@?$produce@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITopLevelWindow3DWrapper@345@@impl@winrt@@UEAAHPEA_N@Z
 * Callees:
 *     ??8Foundation@Windows@winrt@@YA_NAEBURect@012@0@Z
 *     ?GetAbsoluteWindowRect@TopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@QEAA?AURect@Foundation@Windows@5@XZ
 *     __security_check_cookie
 */

bool __fastcall winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper::IsFullscreen(
        winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper *this)
{
  __int64 v1; // rax
  BOOL MonitorInfoW; // eax
  int *v4; // r9
  LONG v5; // eax
  __m128i v6; // xmm0
  __int64 v7; // r8
  __m128i v8; // xmm1
  float v9; // xmm0_4
  float *AbsoluteWindowRect; // rax
  float v12[4]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v13[16]; // [rsp+30h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp-30h] BYREF

  mi.cbSize = 40;
  v1 = *((_QWORD *)this + 4);
  memset(&mi.rcMonitor, 0, 36);
  MonitorInfoW = GetMonitorInfoW(*(HMONITOR *)(*(_QWORD *)(v1 + 336) + 384LL), &mi);
  v4 = 0LL;
  if ( !MonitorInfoW )
  {
    return 1;
  }
  v5 = 0;
  v6 = _mm_cvtsi32_si128(mi.rcMonitor.left);
  if ( mi.rcMonitor.right - mi.rcMonitor.left >= 0 )
  {
    v5 = mi.rcMonitor.right - mi.rcMonitor.left;
  }
  v7 = (unsigned int)(mi.rcMonitor.bottom - mi.rcMonitor.top);
  v8 = _mm_cvtsi32_si128(mi.rcMonitor.top);
  LODWORD(v9) = _mm_cvtepi32_ps(v6).m128_u32[0];
  if ( (int)v7 >= 0 )
  {
    v4 = (int *)(unsigned int)v7;
  }
  v12[0] = v9;
  LODWORD(v12[1]) = _mm_cvtepi32_ps(v8).m128_u32[0];
  v12[2] = (float)v5;
  v12[3] = (float)(int)v4;
  AbsoluteWindowRect = (float *)winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper::GetAbsoluteWindowRect(
                                  (__int64)this,
                                  (__int64)v13,
                                  v7,
                                  v4);
  return winrt::Windows::Foundation::operator==(AbsoluteWindowRect, v12);
}
