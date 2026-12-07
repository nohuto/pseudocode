/*
 * XREFs of Controller_IsRegKeySetToDisableS0Idle
 * Callers:
 *     Controller_ConfigureS0IdleSettings
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_d
 */

bool __fastcall Controller_IsRegKeySetToDisableS0Idle(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  int v4; // ecx
  char v6[8]; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0LL;
  v7 = 0;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, const wchar_t *, __int64, _QWORD, __int64 *))(WdfFunctions_01023 + 1832))(
         WdfDriverGlobals,
         0LL,
         L"vx",
         131097LL,
         0LL,
         &v8);
  if ( v2 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, int *, _QWORD, _QWORD))(WdfFunctions_01023 + 1880))(
           WdfDriverGlobals,
           v8,
           &g_DisableHCS0Idle,
           4LL,
           &v7,
           0LL,
           0LL);
    v4 = v7;
    if ( v3 < 0 )
    {
      v4 = 0;
    }
    v7 = v4;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v6 = v2;
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1 + 72),
      3u,
      4u,
      0x15u,
      (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
      *(_QWORD *)v6);
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01023 + 1848))(WdfDriverGlobals);
  }
  return v7 != 0;
}
