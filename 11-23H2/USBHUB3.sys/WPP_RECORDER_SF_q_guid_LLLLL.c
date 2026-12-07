/*
 * XREFs of WPP_RECORDER_SF_q_guid_LLLLL
 * Callers:
 *     HUBACPI_ExecuteDSM
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_q_guid_LLLLL(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        int a7,
        int a8,
        ...)
{
  _DWORD v10[4]; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v11; // [rsp+108h] [rbp+67h] BYREF
  va_list va; // [rsp+108h] [rbp+67h]
  __int64 v13; // [rsp+110h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+110h] [rbp+6Fh]
  __int64 v15; // [rsp+118h] [rbp+77h] BYREF
  va_list va2; // [rsp+118h] [rbp+77h]
  va_list va3; // [rsp+120h] [rbp+7Fh] BYREF

  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v15 = va_arg(va3, _QWORD);
  v10[0] = 1;
  if ( (WPP_GLOBAL_Control->Flags[0] & 4) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, GUID *, __int64, _DWORD *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_d57d3d1a25143926e0647cae0fc03ffc_Traceguids,
      13LL,
      &a6,
      8LL,
      &GUID_DSM_SDM845_HS_RH_PORT_RESET_WORKAROUND,
      16LL,
      v10,
      4LL,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      va3,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           3u,
           &WPP_d57d3d1a25143926e0647cae0fc03ffc_Traceguids,
           0xDu,
           &a6,
           8LL,
           &GUID_DSM_SDM845_HS_RH_PORT_RESET_WORKAROUND,
           16LL,
           v10,
           4LL,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           va3,
           4LL,
           0LL);
}
