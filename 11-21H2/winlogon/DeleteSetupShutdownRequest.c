/*
 * XREFs of DeleteSetupShutdownRequest @ 0x1400999D8
 * Callers:
 *     CheckForSetupRequiredShutdown @ 0x1400997C4 (CheckForSetupRequiredShutdown.c)
 * Callees:
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     CloseRegKey @ 0x1400998B0 (CloseRegKey.c)
 *     OpenSetupKey @ 0x140099D1C (OpenSetupKey.c)
 */

__int64 DeleteSetupShutdownRequest()
{
  __int64 result; // rax
  unsigned __int32 v1; // eax
  HKEY hKey; // [rsp+30h] [rbp+8h] BYREF

  result = OpenSetupKey(0x2001Bu, &hKey);
  if ( !(_DWORD)result )
  {
    v1 = RegDeleteValueW(hKey, L"SetupShutdownRequired");
    if ( v1
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, v1);
    }
    return CloseRegKey(hKey);
  }
  return result;
}
