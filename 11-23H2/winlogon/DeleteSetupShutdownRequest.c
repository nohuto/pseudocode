/*
 * XREFs of DeleteSetupShutdownRequest @ 0x1400B1298
 * Callers:
 *     CheckForSetupRequiredShutdown @ 0x1400B10E4 (CheckForSetupRequiredShutdown.c)
 * Callees:
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     CloseRegKey @ 0x14004246C (CloseRegKey.c)
 *     OpenSetupKey @ 0x140042498 (OpenSetupKey.c)
 */

__int64 DeleteSetupShutdownRequest()
{
  __int64 result; // rax
  HKEY hKey; // [rsp+30h] [rbp+8h] BYREF

  result = OpenSetupKey(0x2001Bu, &hKey);
  if ( !(_DWORD)result )
  {
    if ( RegDeleteValueW(hKey, L"SetupShutdownRequired")
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids);
    }
    return CloseRegKey(hKey);
  }
  return result;
}
