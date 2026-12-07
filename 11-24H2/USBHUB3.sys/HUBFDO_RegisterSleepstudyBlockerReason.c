/*
 * XREFs of HUBFDO_RegisterSleepstudyBlockerReason
 * Callers:
 *     HUBFDO_RegisterSleepstudyBlockerReasons
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     RtlUnicodeStringPrintf
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_RegisterSleepstudyBlockerReason(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v10; // r13
  NTSTATUS v11; // ebx
  USHORT v12; // r9
  __int128 v13; // xmm1
  __int64 v14; // rcx
  int v15; // ecx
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
          off_14006C1E8);
  v11 = RtlUnicodeStringPrintf(&DestinationString, L"%wZ (%s)", a3, a5);
  if ( v11 >= 0 )
  {
    v13 = *a2;
    v14 = *(_QWORD *)(v10 + 96);
    if ( qword_14006FD40 )
    {
      v19 = *a4;
      v20 = v13;
      v11 = qword_14006FD40(v14, &v20, &v19, &DestinationString, a6);
      v15 = v11;
      if ( v11 >= 0 )
      {
        return (unsigned int)v11;
      }
    }
    else
    {
      v11 = STATUS_NOT_SUPPORTED;
      v15 = -1073741637;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 114;
      *(_DWORD *)v17 = v15;
      goto LABEL_10;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 113;
    *(_DWORD *)v17 = v11;
LABEL_10:
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1 + 2536),
      2u,
      2u,
      v12,
      &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
      *(_DWORD *)v17);
  }
  return (unsigned int)v11;
}
