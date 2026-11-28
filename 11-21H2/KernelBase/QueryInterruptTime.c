/*
 * XREFs of QueryInterruptTime @ 0x180085E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall QueryInterruptTime(PULONGLONG lpInterruptTime)
{
  *lpInterruptTime = MEMORY[0x7FFE0008];
}
