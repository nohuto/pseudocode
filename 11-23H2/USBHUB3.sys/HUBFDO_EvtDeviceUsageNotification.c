/*
 * XREFs of HUBFDO_EvtDeviceUsageNotification
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HUBUCX_NotifyForwardProgress
 *     WPP_RECORDER_SF_d
 */

int __fastcall HUBFDO_EvtDeviceUsageNotification(__int64 a1, int a2, char a3)
{
  __int64 v6; // rax
  __int64 v7; // rdi
  int v8; // ebx
  int v9; // ebx
  char v11[4]; // [rsp+28h] [rbp-30h]
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  int v13; // [rsp+40h] [rbp-18h]

  v13 = 0;
  v12 = 0LL;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C006A198);
  v7 = v6;
  v8 = a2 - 1;
  if ( !v8 )
  {
LABEL_4:
    if ( !a3 )
    {
      return v6;
    }
    _InterlockedOr((volatile signed __int32 *)(v6 + 40), 0x400000u);
    v13 = 257;
    *(_QWORD *)&v12 = 0x500000014LL;
    *((_QWORD *)&v12 + 1) = 0x100000001LL;
    LODWORD(v6) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 376))(
                    WdfDriverGlobals,
                    a1,
                    &v12);
    if ( (int)v6 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v11 = v6;
      LODWORD(v6) = WPP_RECORDER_SF_d(
                      *(PVOID *)(v7 + 2520),
                      2u,
                      3u,
                      0x2Du,
                      &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids,
                      *(_DWORD *)v11);
    }
    goto LABEL_8;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    if ( v9 != 2 )
    {
      return v6;
    }
    goto LABEL_4;
  }
  if ( !a3 )
  {
    return v6;
  }
LABEL_8:
  if ( !*(_BYTE *)(v7 + 2272) )
  {
    *(_BYTE *)(v7 + 2272) = 1;
    LODWORD(v6) = HUBUCX_NotifyForwardProgress(v7);
    if ( !*(_BYTE *)(v7 + 240) )
    {
      LODWORD(v6) = (unsigned int)MmLockPagableDataSection(HUBFDO_EvtDeviceAdd);
    }
  }
  return v6;
}
