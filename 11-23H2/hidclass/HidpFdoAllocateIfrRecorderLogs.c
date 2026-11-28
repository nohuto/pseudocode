/*
 * XREFs of HidpFdoAllocateIfrRecorderLogs @ 0x1C0032230
 * Callers:
 *     HidpAddDevice @ 0x1C0037390 (HidpAddDevice.c)
 * Callees:
 *     WStrLen @ 0x1C0003860 (WStrLen.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000C4C0 (WPP_RECORDER_SF_qd.c)
 *     RtlStringCchPrintfA @ 0x1C000E980 (RtlStringCchPrintfA.c)
 *     __security_check_cookie @ 0x1C000F8A0 (__security_check_cookie.c)
 *     TraceLoggingWppRecorderFailed @ 0x1C00182F0 (TraceLoggingWppRecorderFailed.c)
 */

void __fastcall HidpFdoAllocateIfrRecorderLogs(_QWORD *a1)
{
  unsigned int v2; // eax
  _LIST_ENTRY **v3; // rsi
  int v4; // eax
  void *v5; // rdx
  unsigned int v6; // eax
  int v7; // eax
  _LIST_ENTRY *v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // eax
  size_t v11; // rdx
  int v12; // eax
  int v13; // edx
  _LIST_ENTRY *v14; // rcx
  __int64 v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h]
  __int64 v17; // [rsp+50h] [rbp-30h]
  __int64 v18; // [rsp+58h] [rbp-28h]
  char pszDest[16]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v20; // [rsp+70h] [rbp-10h]

  v15 = 56LL;
  *(_OWORD *)pszDest = 0LL;
  pszDest[0] = 0;
  v17 = 0LL;
  v18 = 0x1000000000LL;
  v16 = 0x33300001000LL;
  v20 = 0x200000001LL;
  v2 = WStrLen(L"\\Device\\_");
  RtlStringCchPrintfA(pszDest, 0x10uLL, "%ws", a1[33] + 2LL * v2);
  v3 = (_LIST_ENTRY **)(a1 + 84);
  v4 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v15, a1 + 84);
  v5 = &WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids;
  if ( v4 < 0 )
  {
    *v3 = WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_qd(
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
        (_DWORD)v5,
        2,
        30,
        (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
        *a1,
        v4);
    }
    TraceLoggingWppRecorderFailed();
  }
  v15 = 56LL;
  pszDest[0] = 0;
  HIDWORD(v18) = 16;
  v17 = 0LL;
  LOBYTE(v18) = 0;
  v20 = 0x200000002LL;
  v16 = 0x33300001000LL;
  v6 = WStrLen(L"\\Device\\_");
  RtlStringCchPrintfA(pszDest, 0x10uLL, "%ws(DI)", a1[33] + 2LL * v6);
  v7 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v15, a1 + 85);
  if ( v7 < 0 )
  {
    v8 = *v3;
    a1[85] = *v3;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = *a1;
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_qd((_DWORD)v8, v9, 2, 31, (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids, *a1, v7);
    }
    TraceLoggingWppRecorderFailed();
  }
  v15 = 56LL;
  HIDWORD(v18) = 16;
  pszDest[0] = 0;
  v17 = 0LL;
  LOBYTE(v18) = 0;
  v20 = 0x200000002LL;
  v16 = 0x33300001000LL;
  v10 = WStrLen(L"\\Device\\_");
  RtlStringCchPrintfA(pszDest, v11, "%ws(IR)", a1[33] + 2LL * v10);
  v12 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v15, a1 + 86);
  if ( v12 < 0 )
  {
    v14 = *v3;
    a1[86] = *v3;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_qd((_DWORD)v14, v13, 2, 32, (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids, *a1, v12);
    }
    TraceLoggingWppRecorderFailed();
  }
}
