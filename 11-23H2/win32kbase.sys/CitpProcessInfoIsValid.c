/*
 * XREFs of ?CitpProcessInfoIsValid@@YA_NPEAU_CIT_PROCESS@@@Z
 * Callers:
 *     ?CitpClearDelegation@@YAXPEAU_CIT_PROCESS@@@Z
 *     ?CitpInvalidateAllWeakReferences@@YAXXZ
 *     ?CitpLastInputUpdate@@YAXGI@Z
 *     ?CitpProcessGetProgData@@YAPEAU_CIT_PROG_DATA@@PEAUtagPROCESSINFO@@@Z
 *     CitProcessCallout
 * Callees:
 *     <none>
 */

bool __fastcall CitpProcessInfoIsValid(struct _CIT_PROCESS *a1)
{
  return (unsigned __int64)a1 >= 0xCEF2 || (unsigned __int64)a1 - 1 <= 0xCEEE;
}
