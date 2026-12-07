/*
 * XREFs of HUBFDO_RegisterSleepstudyBlockerReason
 * Callers:
 *     HUBFDO_RegisterSleepstudyBlockerReasons
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     RtlUnicodeStringPrintf
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_RegisterSleepstudyBlockerReason(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v10; // r13
  NTSTATUS v11; // ebx
  USHORT v12; // r9
  __int128 v13; // xmm1
  __int64 v14; // rcx
  int v15; // eax
  char v17[4]; // [rsp+28h] [rbp-D8h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v19; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v20; // [rsp+50h] [rbp-B0h] BYREF
  char v21; // [rsp+60h] [rbp-A0h] BYREF

  DestinationString.Buffer = (wchar_t *)&v21;
  *(_QWORD *)&DestinationString.Length = 0x2000000LL;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          WdfDriverGlobals->Driver,
          off_1C006A1E8);
  v11 = RtlUnicodeStringPrintf(&DestinationString, L"%wZ (%s)", a3, a5);
  if ( v11 >= 0 )
  {
    v13 = *a2;
    v14 = *(_QWORD *)(v10 + 96);
    if ( !qword_1C006DD30
      || (v19 = *a4,
          v20 = v13,
          v15 = qword_1C006DD30(v14, &v20, &v19, &DestinationString, a6),
          v11 = v15,
          v15 == -1073741637) )
    {
      v11 = 0;
      *a6 = &SleepstudyHelperUnsupportedHandle;
      return (unsigned int)v11;
    }
    if ( v15 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 106;
      goto LABEL_4;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 105;
LABEL_4:
    *(_DWORD *)v17 = v11;
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1 + 2520),
      2u,
      2u,
      v12,
      &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids,
      *(_DWORD *)v17);
  }
  return (unsigned int)v11;
}
