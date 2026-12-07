/*
 * XREFs of RootHub_UcxEvtGetInfo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 */

__int64 __fastcall RootHub_UcxEvtGetInfo(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  _WORD *v4; // rcx
  unsigned int v5; // edi
  int v6; // edx
  int v7; // r8d
  _OWORD v9[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+60h] [rbp-18h]

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065248);
  v10 = 0LL;
  memset(v9, 0, sizeof(v9));
  LOWORD(v9[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(WdfDriverGlobals, a2, v9);
  v4 = (_WORD *)*((_QWORD *)&v9[0] + 1);
  if ( **((_DWORD **)&v9[0] + 1) < 0x10u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        2u,
        0xBu,
        0xC3u,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        **((_DWORD **)&v9[0] + 1));
    }
    v5 = -1073741811;
  }
  else
  {
    v5 = 0;
    *(_DWORD *)(*((_QWORD *)&v9[0] + 1) + 4LL) = 0;
    v6 = *(unsigned __int16 *)(v3 + 20);
    v4[4] = v6;
    v7 = *(unsigned __int16 *)(v3 + 22);
    v4[5] = v7;
    v4[6] = *(_WORD *)(v3 + 24);
    v4[7] = *(_WORD *)(v3 + 26);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dd(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        0xC4u,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        v6,
        v7);
    }
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
           WdfDriverGlobals,
           a2,
           v5);
}
