/*
 * XREFs of WPP_RECORDER_SF_LLLLLLLL
 * Callers:
 *     ?ndisMIndicateQosParametersChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXK@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_LLLLLLLL(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        int a7,
        char a8,
        int a9,
        ...)
{
  int v11; // [rsp+B8h] [rbp-11h] BYREF
  int v12; // [rsp+C0h] [rbp-9h] BYREF
  _DWORD v13[4]; // [rsp+C8h] [rbp-1h] BYREF
  __int64 v14; // [rsp+130h] [rbp+67h] BYREF
  va_list va; // [rsp+130h] [rbp+67h]
  __int64 v16; // [rsp+138h] [rbp+6Fh]
  __int64 v17; // [rsp+140h] [rbp+77h] BYREF
  va_list va1; // [rsp+140h] [rbp+77h]
  va_list va2; // [rsp+148h] [rbp+7Fh] BYREF

  va_start(va2, a9);
  va_start(va1, a9);
  va_start(va, a9);
  v14 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  v11 = 1;
  v12 = 52;
  v13[0] = 182;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 && WPP_GLOBAL_Control->Level >= 5u )
  {
    ndisWppFastTraceMessage(
      &WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      0xA8u,
      &a6,
      4LL,
      v13,
      4LL,
      &a8,
      4LL,
      &v12,
      4LL,
      va,
      4LL,
      &v11,
      4LL,
      va1,
      4LL,
      va2,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           5u,
           0x18u,
           (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
           0xA8u,
           &a6,
           4LL,
           v13,
           4LL,
           &a8,
           4LL,
           &v12,
           4LL,
           va,
           4LL,
           &v11,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}
