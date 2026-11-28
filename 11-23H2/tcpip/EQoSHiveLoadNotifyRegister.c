/*
 * XREFs of EQoSHiveLoadNotifyRegister @ 0x1C024964C
 * Callers:
 *     EQoSStartModules @ 0x1C027D080 (EQoSStartModules.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     EQoSHiveLoadTryPolicyChange @ 0x1C0249738 (EQoSHiveLoadTryPolicyChange.c)
 */

__int64 __fastcall EQoSHiveLoadNotifyRegister(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v6[3]; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+60h] [rbp-18h]
  wchar_t v8; // [rsp+64h] [rbp-14h]

  v7 = *(_DWORD *)L"re";
  v8 = aRegistryMachin_2[26];
  v6[0] = *(_OWORD *)L"\\Registry\\Machine\\Software";
  v6[1] = *(_OWORD *)L"y\\Machine\\Software";
  v6[2] = *(_OWORD *)L"e\\Software";
  result = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _OWORD *))EQoSHiveLoadTryPolicyChange)(
             a1,
             a2,
             a3,
             a4,
             3538996LL,
             v6);
  if ( (_DWORD)result )
  {
    result = CmRegisterMachineHiveLoadedNotification(EQoSHiveLoadCallback, 0LL, &v5, &qword_1C0224CF8);
    if ( (_DWORD)result )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        return WPP_SF_d(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 0x19u,
                 (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids,
                 result);
      }
    }
  }
  return result;
}
