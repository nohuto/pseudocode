/*
 * XREFs of Controller_PopulateDeviceFlagsFromRegistry
 * Callers:
 *     Controller_PopulateDeviceFlags
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_di
 */

NTSTATUS __fastcall Controller_PopulateDeviceFlagsFromRegistry(__int64 *a1, int a2)
{
  __int64 v3; // rdx
  __int64 v5; // rax
  NTSTATUS result; // eax
  __int64 v7; // r8
  unsigned int v8; // edi
  __int64 *v9; // rsi
  int MessageGuid; // [rsp+20h] [rbp-58h]
  char v11[8]; // [rsp+28h] [rbp-50h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  NTSTATUS v13; // [rsp+88h] [rbp+10h] BYREF
  __int64 v14; // [rsp+90h] [rbp+18h] BYREF

  v3 = *a1;
  v14 = 0LL;
  v13 = 0;
  DestinationString = 0LL;
  if ( a2 == 2 )
  {
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 312))(WdfDriverGlobals, v3);
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01023
                                                                                                 + 952))(
               WdfDriverGlobals,
               v5,
               131097LL,
               0LL,
               &v14);
  }
  else
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01023 + 384))(
               WdfDriverGlobals,
               v3,
               1LL,
               131097LL,
               0LL,
               &v14);
  }
  if ( result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v11 = result;
      result = WPP_RECORDER_SF_d(
                 (PVOID)a1[9],
                 3u,
                 4u,
                 0xA4u,
                 (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
                 *(_QWORD *)v11);
    }
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"UseStrictBiosHandoff");
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, NTSTATUS *))(WdfFunctions_01023 + 1920))(
               WdfDriverGlobals,
               v14,
               &DestinationString,
               &v13);
    if ( result >= 0 )
    {
      result = v13;
      if ( v13 )
      {
        if ( v13 == STATUS_WAIT_1 )
        {
          result = 0;
          a1[42] |= 0x8000000000000000uLL;
        }
      }
      else
      {
        result = -1;
        a1[42] &= ~0x8000000000000000uLL;
      }
    }
  }
  if ( v14 )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01023 + 1848))(WdfDriverGlobals);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    result = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      *(_DWORD *)v11 = a2;
      result = WPP_RECORDER_SF_d(
                 (PVOID)a1[9],
                 5u,
                 4u,
                 0xA5u,
                 (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
                 *(_QWORD *)v11);
    }
  }
  v8 = 0;
  v9 = a1 + 42;
  do
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = (int)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        result = WPP_RECORDER_SF_di((PVOID)a1[9], 5u, v7, 0xA6u, MessageGuid);
      }
    }
    ++v8;
    ++v9;
  }
  while ( v8 < 2 );
  return result;
}
