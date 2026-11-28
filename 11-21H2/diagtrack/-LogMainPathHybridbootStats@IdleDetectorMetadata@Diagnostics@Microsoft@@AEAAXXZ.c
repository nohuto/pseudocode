/*
 * XREFs of ?LogMainPathHybridbootStats@IdleDetectorMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802153EC
 * Callers:
 *     ?Update@IdleDetectorMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180215650 (-Update@IdleDetectorMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180195280 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0qqqqq_EventWriteTransfer @ 0x180215A94 (McTemplateU0qqqqq_EventWriteTransfer.c)
 */

void __fastcall Microsoft::Diagnostics::IdleDetectorMetadata::LogMainPathHybridbootStats(
        Microsoft::Diagnostics::IdleDetectorMetadata *this)
{
  ULONGLONG TickCount64; // rdi
  unsigned int Dword; // eax
  NTSTATUS v4; // eax
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  int v8; // eax
  int v9; // edx
  ULONG OutputBufferLength; // [rsp+28h] [rbp-19h]
  ULONG OutputBufferLengtha; // [rsp+28h] [rbp-19h]
  unsigned int v12; // [rsp+48h] [rbp+7h] BYREF
  _DWORD v13[3]; // [rsp+4Ch] [rbp+Bh] BYREF
  __int128 v14; // [rsp+58h] [rbp+17h] BYREF
  __int128 v15; // [rsp+68h] [rbp+27h] BYREF
  __int128 OutputBuffer; // [rsp+78h] [rbp+37h] BYREF
  ULONGLONG v17; // [rsp+88h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v12 = 0;
  TickCount64 = GetTickCount64();
  v14 = *(_OWORD *)&off_180341450;
  v15 = *(_OWORD *)&off_180341460;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v15, &v14, &v12);
  if ( (int)(Dword + 0x80000000) >= 0 && Dword != -2147024894 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB7,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
      (const char *)Dword,
      OutputBufferLength);
  v17 = 0LL;
  OutputBuffer = 0LL;
  v4 = NtPowerInformation(LastResumePerformance, 0LL, 0, &OutputBuffer, 0x18u);
  if ( v4 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0xBE,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
      (const char *)(unsigned int)v4,
      OutputBufferLengtha);
  if ( TickCount64 <= v17 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCA,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
      (const char *)0x8007000DLL,
      OutputBufferLengtha);
  v5 = TickCount64 + *((_QWORD *)&OutputBuffer + 1) - v17;
  if ( v5 <= v12 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCD,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
      (const char *)0x8007000DLL,
      OutputBufferLengtha);
  v6 = v5 - v12;
  if ( v6 > 0xFFFFFFFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD1,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
      (const char *)0x8007000DLL,
      OutputBufferLengtha);
  v7 = *((_QWORD *)this + 24);
  if ( v7 )
  {
    *((_QWORD *)this + 24) = 0LL;
    if ( v7 / 0x2710 >= v6 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xD8,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
        (const char *)0x8007000DLL,
        OutputBufferLengtha);
    LODWORD(v6) = v6 - v7 / 0x2710;
  }
  v13[0] = 0;
  v15 = *(_OWORD *)&off_180341430;
  v14 = *(_OWORD *)&off_180341440;
  v8 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v14, &v15, v13);
  if ( v8 <= -2147024895 || (unsigned int)(v8 + 2147024892) <= 0x7FF8FFFB )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xE1,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
      (const char *)(unsigned int)v8,
      OutputBufferLengtha);
  if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) != 0 )
    McTemplateU0qqqqq_EventWriteTransfer(v8 + 2147024892, v9, v6, OutputBuffer, SBYTE8(OutputBuffer));
}
