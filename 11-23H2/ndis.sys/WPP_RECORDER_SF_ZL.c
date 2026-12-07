/*
 * XREFs of WPP_RECORDER_SF_ZL
 * Callers:
 *     ?ndisValidate60Protocol@@YAHPEAU_NDIS_PROTOCOL_DRIVER_CHARACTERISTICS@@@Z
 *     ?ndisValidateLegacyProtocols@@YAEPEAU_NDIS50_PROTOCOL_CHARACTERISTICS@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_ZL(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        unsigned __int16 *a6,
        ...)
{
  const wchar_t *v6; // rsi
  const wchar_t *v7; // rbx
  __int64 v10; // rdi
  bool v11; // zf
  __int64 v13; // rax
  const wchar_t *v14; // rcx
  const wchar_t *v15; // r8
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = L"NULL";
  v7 = a6;
  v10 = 8LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_2;
  }
  if ( !a6 )
  {
    v13 = 8LL;
    goto LABEL_14;
  }
  v13 = *a6;
  if ( !*a6 )
  {
LABEL_14:
    v14 = L"NULL";
    goto LABEL_15;
  }
  v14 = (const wchar_t *)*((_QWORD *)a6 + 1);
LABEL_15:
  v15 = a6;
  if ( !a6 )
  {
    v15 = L"\b";
  }
  ndisWppFastTraceMessage(&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids, a4, v15, 2LL, v14, v13, va, 4LL, 0LL);
LABEL_2:
  v11 = a6 == 0LL;
  if ( a6 )
  {
    v10 = *a6;
    if ( *a6 )
    {
      v6 = (const wchar_t *)*((_QWORD *)a6 + 1);
    }
    v11 = a6 == 0LL;
  }
  if ( v11 )
  {
    v7 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           5u,
           (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
           a4,
           v7,
           2LL,
           v6,
           v10,
           va,
           4LL,
           0LL);
}
