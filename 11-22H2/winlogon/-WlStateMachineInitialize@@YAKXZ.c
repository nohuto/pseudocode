/*
 * XREFs of ?WlStateMachineInitialize@@YAKXZ @ 0x14000C4A8
 * Callers:
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 * Callees:
 *     StateMachineCreate @ 0x14000A634 (StateMachineCreate.c)
 */

__int64 WlStateMachineInitialize(void)
{
  return StateMachineCreate();
}
