/*
 * XREFs of SmKmStoreHelperCheckWaitCommand
 * Callers:
 *     ?SmStCheckLockInProgressRegionComplete@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_VIRTUAL_REGION@@K@Z
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     SmKmStoreHelperSendCommand
 * Callees:
 *     SmKmStoreHelperWaitForCommand
 */

NTSTATUS __fastcall SmKmStoreHelperCheckWaitCommand(__int64 a1, int a2)
{
  int v2; // r8d
  NTSTATUS result; // eax

  v2 = *(_DWORD *)(a1 + 56);
  result = 0;
  if ( v2 )
  {
    if ( a2 || (v2 & 1) != 0 )
    {
      return SmKmStoreHelperWaitForCommand(a1, 0LL, 0LL, 0);
    }
    else
    {
      return STATUS_PIPE_BUSY;
    }
  }
  return result;
}
