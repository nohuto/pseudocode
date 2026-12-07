/*
 * XREFs of ?_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z
 * Callers:
 *     ?_RestoreDefaults@CSearchPropSheet@@AEAAXXZ
 *     ?_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z
 *     ?GetSearchOptionValue@@YAHK@Z
 *     __security_check_cookie
 */

void __fastcall CSearchPropSheet::_SetAdvSearchRegBoolValue(
        CSearchPropSheet *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5)
{
  __int64 v8; // r8
  BOOL v9; // ebx
  BOOL v10; // r9d
  int v11; // ecx
  BOOL pvData; // [rsp+40h] [rbp-28h] BYREF

  v9 = a4 != 0;
  if ( v9 != ((unsigned int)GetSearchOptionValue(a5) != 0) )
  {
    v10 = v9;
    v11 = dword_1807945DC[2 * a5];
    if ( v11 == 40972 )
    {
      v10 = a4 == 0;
    }
    _Fire_CommandHandlerInvokeTelemetry(v11, 6, v8, v10, 0LL, 0LL, 0);
  }
  pvData = a4 != 0;
  SHRegSetValue(HKEY_CURRENT_USER, a2, a3, 0xFFFF, 4u, &pvData, 4u);
}
