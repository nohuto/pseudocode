/*
 * XREFs of IssueVerw
 * Callers:
 *     C1Idle
 *     C2Idle
 *     C3Idle
 *     IoHaltC1Idle
 *     MWaitIdle
 * Callees:
 *     <none>
 */

void __fastcall IssueVerw(__int16 a1)
{
  __int16 v1; // [rsp+8h] [rbp+8h]

  v1 = a1;
  __asm { verw    [rsp+arg_0] }
}
