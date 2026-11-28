/*
 * XREFs of USBC_QueryKseDeviceFlags @ 0x1C0029A6C
 * Callers:
 *     StartParentFdo @ 0x1C0026FD0 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004970 (WPP_RECORDER_SF_d.c)
 *     RtlStringCbPrintfW @ 0x1C000AE70 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C000DAD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00102A0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall USBC_QueryKseDeviceFlags(
        unsigned __int16 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        _QWORD *a4,
        _QWORD *a5,
        __int64 a6)
{
  unsigned int v7; // r14d
  int v8; // ebp
  NTSTATUS v9; // eax
  _UNKNOWN **v10; // rdx
  int v11; // r9d
  __int64 v12; // [rsp+20h] [rbp-98h]
  __int64 v13; // [rsp+28h] [rbp-90h]
  wchar_t pszDest[40]; // [rsp+30h] [rbp-88h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  if ( !WPP_MAIN_CB.Queue.ListEntry.Flink )
  {
    *a4 = 0LL;
    *a5 = 0LL;
    return;
  }
  v7 = a1;
  v8 = a2;
  v9 = RtlStringCbPrintfW(pszDest, 0x50uLL, L"USB:USB\\VID_%04X&PID_%04X&REV_%04X", a1, a2, a3);
  if ( v9 < 0 )
  {
    v10 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return;
    v11 = 12;
    goto LABEL_6;
  }
  ((void (__fastcall *)(wchar_t *, const wchar_t *, _QWORD *))WPP_MAIN_CB.Queue.ListEntry.Flink)(pszDest, L"USB", a4);
  LODWORD(v12) = v8;
  v9 = RtlStringCbPrintfW(pszDest, 0x50uLL, L"USB:USB\\VID_%04X&PID_%04X", v7, v12);
  if ( v9 >= 0 )
  {
    ((void (__fastcall *)(wchar_t *, const wchar_t *, _QWORD *))WPP_MAIN_CB.Queue.ListEntry.Flink)(pszDest, L"USB", a5);
  }
  else
  {
    v10 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 13;
LABEL_6:
      LODWORD(v13) = v9;
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_d(a6, (_DWORD)v10, 8, v11, (__int64)&WPP_19209854adb733f2f64449b7235bc887_Traceguids, v13);
    }
  }
}
