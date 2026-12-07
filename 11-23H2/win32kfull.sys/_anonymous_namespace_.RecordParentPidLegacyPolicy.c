/*
 * XREFs of _anonymous_namespace_::RecordParentPidLegacyPolicy
 * Callers:
 *     ?PushForegroundPolicy@ForegroundLaunch@@YAXPEAXUtagProcessLaunchPolicy@@@Z
 *     EditionPushExitingAppForegroundPolicy
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall anonymous_namespace_::RecordParentPidLegacyPolicy(__int64 a1)
{
  char v2; // dl
  int v3; // edx
  __int64 v4; // rcx
  __int64 result; // rax
  _BYTE v6[24]; // [rsp+50h] [rbp-28h]

  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v2,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      2u,
      0x17u,
      (GUID *)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
      a1);
  }
  v3 = dword_1C0364358;
  *(__m128i *)&v6[8] = _mm_load_si128((const __m128i *)&_xmm);
  *(_QWORD *)v6 = a1;
  v4 = 3LL * (unsigned int)dword_1C0364358;
  *(_OWORD *)&qword_1C03641F0[v4] = *(_OWORD *)v6;
  qword_1C03641F0[v4 + 2] = *(_OWORD *)&_mm_unpackhi_pd(*(__m128d *)&v6[8], *(__m128d *)&v6[8]);
  result = 5 * ((v3 + 1) / 5u);
  dword_1C0364358 = (v3 + 1) % 5u;
  return result;
}
