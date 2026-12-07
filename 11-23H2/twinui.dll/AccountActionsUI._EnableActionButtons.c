/*
 * XREFs of ?_EnableActionButtons@AccountActionsUI@@AEAAJW4ACCOUNT_ACTION@@@Z
 * Callers:
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z
 * Callees:
 *     ?_EnableActionButton@AccountActionsUI@@AEAAJPEBGPEAPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall AccountActionsUI::_EnableActionButtons(struct DirectUI::Element **a1, char a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( (a2 & 1) == 0
    || (result = AccountActionsUI::_EnableActionButton((AccountActionsUI *)a1, L"eReconnectButton", a1 + 37),
        (int)result >= 0) )
  {
    if ( (a2 & 4) == 0
      || (result = AccountActionsUI::_EnableActionButton((AccountActionsUI *)a1, L"eViewButton", a1 + 39),
          (int)result >= 0) )
    {
      if ( (a2 & 8) == 0
        || (result = AccountActionsUI::_EnableActionButton((AccountActionsUI *)a1, L"eManageButton", a1 + 40),
            (int)result >= 0) )
      {
        if ( (a2 & 2) == 0
          || (result = AccountActionsUI::_EnableActionButton((AccountActionsUI *)a1, L"eRemoveButton", a1 + 38),
              (int)result >= 0) )
        {
          if ( (a2 & 0x10) != 0 )
          {
            return AccountActionsUI::_EnableActionButton((AccountActionsUI *)a1, L"eMoreButton", a1 + 41);
          }
        }
      }
    }
  }
  return result;
}
