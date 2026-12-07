/*
 * XREFs of WPP_RECORDER_SF_Dqqd
 * Callers:
 *     ?ndisFDoOidRequestInternal@@YAXPEAX@Z
 *     ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_Dqqd(PVOID AutoLogContext, __int64 a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  __int64 v8; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  __int64 v10; // [rsp+B0h] [rbp+38h] BYREF
  va_list va1; // [rsp+B0h] [rbp+38h]
  __int64 v12; // [rsp+B8h] [rbp+40h] BYREF
  va_list va2; // [rsp+B8h] [rbp+40h]
  va_list va3; // [rsp+C0h] [rbp+48h] BYREF

  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v12 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ndisWppFastTraceMessage(
      &WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      a4,
      va,
      4LL,
      va1,
      8LL,
      va2,
      8LL,
      va3,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xBu,
           (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
           a4,
           va,
           4LL,
           va1,
           8LL,
           va2,
           8LL,
           va3,
           4LL,
           0LL);
}
