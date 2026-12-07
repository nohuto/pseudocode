/*
 * XREFs of GetKbdLangSwitch
 * Callers:
 *     xxxSystemParametersInfoWorker
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     <none>
 */

__int64 __fastcall GetKbdLangSwitch(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // [rsp+28h] [rbp-10h]
  int v8; // [rsp+48h] [rbp+10h] BYREF
  ULONG DefaultLocaleId; // [rsp+50h] [rbp+18h] BYREF

  LODWORD(v7) = 0;
  v8 = 0;
  DefaultLocaleId = 0;
  FastGetProfileIntW(a1, 25LL, (__int64)L"Hotkey", 1LL, (__int64)&v8, v7);
  *(_DWORD *)(SGDGetUserSessionState(v2, v1, v3) + 13944) = 0;
  if ( v8 == 4 && ZwQueryDefaultLocale(0, &DefaultLocaleId) >= 0 )
  {
    v6 = (unsigned __int16)DefaultLocaleId;
    if ( (DefaultLocaleId & 0x3FF) == 0x1E )
    {
      LOWORD(v6) = DefaultLocaleId & 0x3FF;
      *(_DWORD *)(SGDGetUserSessionState(v6, 1023LL, v5) + 13944) = 1;
    }
  }
  return 1LL;
}
