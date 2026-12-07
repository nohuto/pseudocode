/*
 * XREFs of ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z
 * Callers:
 *     ?_InitItem@AccountsCommandsLink@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z
 *     ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z
 *     ?_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z
 * Callees:
 *     ?Release@ICommandInvoker@@QEAAKXZ
 */

ICommandInvoker **__fastcall Microsoft::WRL::ComPtr<ICommandInvoker>::operator=(
        ICommandInvoker **a1,
        volatile signed __int32 *a2)
{
  ICommandInvoker *v3; // rcx

  if ( *a1 != (ICommandInvoker *)a2 )
  {
    if ( a2 )
    {
      _InterlockedIncrement(a2 + 2);
    }
    v3 = *a1;
    *a1 = (ICommandInvoker *)a2;
    if ( v3 )
    {
      ICommandInvoker::Release(v3);
    }
  }
  return a1;
}
