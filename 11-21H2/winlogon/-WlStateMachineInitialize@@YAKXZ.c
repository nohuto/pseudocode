/*
 * XREFs of ?WlStateMachineInitialize@@YAKXZ @ 0x1400331A8
 * Callers:
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     StateMachineCreate @ 0x1400331C0 (StateMachineCreate.c)
 */

__int64 WlStateMachineInitialize(void)
{
  return StateMachineCreate();
}
