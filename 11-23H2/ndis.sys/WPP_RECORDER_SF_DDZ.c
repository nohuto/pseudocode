/*
 * XREFs of WPP_RECORDER_SF_DDZ
 * Callers:
 *     ?ndisValidateFilterDriverCharacteristicsHeader@@YAHPEBU_NDIS_FILTER_DRIVER_CHARACTERISTICS@@PEAK@Z
 *     ?ndisValidateLWMiniportDriverCharacteristicsHeader@@YAHPEBU_NDIS_LWM_DRIVER_CHARACTERISTICS@@PEAE@Z
 *     ?ndisValidateProtocolDriverCharacteristicsHeader@@YAHPEBU_NDIS_PROTOCOL_DRIVER_CHARACTERISTICS@@PEAK@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_DDZ(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        char a6,
        char a7,
        unsigned __int16 *a8)
{
  const wchar_t *v8; // rsi
  const wchar_t *v9; // rbx
  __int64 v12; // rdi
  __int64 v13; // rcx
  const wchar_t *v14; // rdx
  const wchar_t *v15; // rax
  bool v16; // zf

  v8 = L"NULL";
  v9 = a8;
  v12 = 8LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) == 0 || WPP_GLOBAL_Control->Level < 2u )
  {
    goto LABEL_11;
  }
  if ( !a8 )
  {
    v13 = 8LL;
    goto LABEL_7;
  }
  v13 = *a8;
  if ( !*a8 )
  {
LABEL_7:
    v14 = L"NULL";
    goto LABEL_8;
  }
  v14 = (const wchar_t *)*((_QWORD *)a8 + 1);
LABEL_8:
  v15 = a8;
  if ( !a8 )
  {
    v15 = L"\b";
  }
  ndisWppFastTraceMessage(
    &WPP_5b0cabd4e4003ddabf2fa0325cbbad71_Traceguids,
    a4,
    &a6,
    4LL,
    &a7,
    4LL,
    v15,
    2LL,
    v14,
    v13,
    0LL);
LABEL_11:
  v16 = v9 == 0LL;
  if ( v9 )
  {
    v12 = *v9;
    if ( *v9 )
    {
      v8 = (const wchar_t *)*((_QWORD *)v9 + 1);
    }
    v16 = v9 == 0LL;
  }
  if ( v16 )
  {
    v9 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           1u,
           (LPGUID)&WPP_5b0cabd4e4003ddabf2fa0325cbbad71_Traceguids,
           a4,
           &a6,
           4LL,
           &a7,
           4LL,
           v9,
           2LL,
           v8,
           v12,
           0LL);
}
