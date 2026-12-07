/*
 * XREFs of WPP_RECORDER_SF_LLLLLLq
 * Callers:
 *     ?ndisValidateQosParameters@@YAHPEAU_NDIS_MINIPORT_BLOCK@@EPEAU_NDIS_QOS_PARAMETERS@@KPEAK@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_LLLLLLq(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        int a8,
        ...)
{
  int v10; // [rsp+A8h] [rbp+7h] BYREF
  int v11; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v12; // [rsp+108h] [rbp+67h] BYREF
  va_list va; // [rsp+108h] [rbp+67h]
  __int64 v14; // [rsp+110h] [rbp+6Fh]
  __int64 v15; // [rsp+118h] [rbp+77h] BYREF
  va_list va1; // [rsp+118h] [rbp+77h]
  va_list va2; // [rsp+120h] [rbp+7Fh] BYREF

  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v12 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  v10 = 52;
  v11 = 16;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0 && WPP_GLOBAL_Control->Level >= 5u )
  {
    ndisWppFastTraceMessage(
      &WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      0x69u,
      &a6,
      4LL,
      &a7,
      4LL,
      &v11,
      4LL,
      va,
      4LL,
      &v10,
      4LL,
      va1,
      4LL,
      va2,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           5u,
           0xBu,
           (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
           0x69u,
           &a6,
           4LL,
           &a7,
           4LL,
           &v11,
           4LL,
           va,
           4LL,
           &v10,
           4LL,
           va1,
           4LL,
           va2,
           8LL,
           0LL);
}
