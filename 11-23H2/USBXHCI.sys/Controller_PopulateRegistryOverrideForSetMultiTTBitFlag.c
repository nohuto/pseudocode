/*
 * XREFs of Controller_PopulateRegistryOverrideForSetMultiTTBitFlag
 * Callers:
 *     Controller_PopulateDeviceFlags
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __fastcall Controller_PopulateRegistryOverrideForSetMultiTTBitFlag(__int64 a1)
{
  NTSTATUS result; // eax
  char v3[8]; // [rsp+28h] [rbp-20h]
  NTSTATUS v4; // [rsp+58h] [rbp+10h] BYREF
  __int64 v5; // [rsp+60h] [rbp+18h] BYREF

  v5 = 0LL;
  v4 = 0;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, const wchar_t *, __int64, _QWORD, __int64 *))(WdfFunctions_01023 + 1832))(
             WdfDriverGlobals,
             0LL,
             L"vx",
             131097LL,
             0LL,
             &v5);
  if ( result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v3 = result;
      result = WPP_RECORDER_SF_d(
                 *(PVOID *)(a1 + 72),
                 3u,
                 4u,
                 0xA9u,
                 (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
                 *(_QWORD *)v3);
    }
  }
  else
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, __int64, NTSTATUS *, _QWORD, _QWORD))(WdfFunctions_01023 + 1880))(
               WdfDriverGlobals,
               v5,
               L"HJ",
               4LL,
               &v4,
               0LL,
               0LL);
    if ( result >= 0 )
    {
      result = v4;
      if ( v4 )
      {
        if ( v4 == STATUS_WAIT_1 )
        {
          result = 0;
          *(_QWORD *)(a1 + 336) |= 0x2000000000000000uLL;
        }
      }
      else
      {
        result = -1;
        *(_QWORD *)(a1 + 336) &= ~0x2000000000000000uLL;
      }
    }
  }
  if ( v5 )
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01023 + 1848))(WdfDriverGlobals);
  }
  return result;
}
