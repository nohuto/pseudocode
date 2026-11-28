/*
 * XREFs of SetRespecializeFlag @ 0x140099FBC
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14008794C (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x140099D94 (-PrepareSetupExecution@@YAXPEAGKPEAK@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     CloseRegKey @ 0x1400998B0 (CloseRegKey.c)
 *     OpenSetupKey @ 0x140099D1C (OpenSetupKey.c)
 */

__int64 __fastcall SetRespecializeFlag(int a1)
{
  __int64 result; // rax
  unsigned __int32 v2; // eax
  BOOL Data; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  Data = a1 != 0;
  result = OpenSetupKey(0x20006u, &hKey);
  if ( !(_DWORD)result )
  {
    v2 = RegSetValueExW(hKey, L"Respecialize", 0, 4u, (const BYTE *)&Data, 4u);
    if ( v2
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, v2);
    }
    return CloseRegKey(hKey);
  }
  return result;
}
