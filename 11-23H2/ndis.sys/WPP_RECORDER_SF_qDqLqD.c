/*
 * XREFs of WPP_RECORDER_SF_qDqLqD
 * Callers:
 *     ?ndisValidateQosParameters@@YAHPEAU_NDIS_MINIPORT_BLOCK@@EPEAU_NDIS_QOS_PARAMETERS@@KPEAK@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_qDqLqD(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, char a6, ...)
{
  _DWORD v8[4]; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v9; // [rsp+E8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+E8h] [rbp+5Fh]
  __int64 v11; // [rsp+F0h] [rbp+67h] BYREF
  va_list va1; // [rsp+F0h] [rbp+67h]
  __int64 v13; // [rsp+F8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+F8h] [rbp+6Fh]
  va_list va3; // [rsp+100h] [rbp+77h] BYREF

  va_start(va3, a6);
  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v13 = va_arg(va3, _QWORD);
  v8[0] = 0;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0 && WPP_GLOBAL_Control->Level >= 5u )
  {
    ndisWppFastTraceMessage(
      &WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      0x6Eu,
      &a6,
      8LL,
      va,
      4LL,
      va1,
      8LL,
      va2,
      4LL,
      va3,
      8LL,
      v8,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           5u,
           0xBu,
           (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
           0x6Eu,
           &a6,
           8LL,
           va,
           4LL,
           va1,
           8LL,
           va2,
           4LL,
           va3,
           8LL,
           v8,
           4LL,
           0LL);
}
