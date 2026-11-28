/*
 * XREFs of sub_18014AAC4 @ 0x18014AAC4
 * Callers:
 *     FindNLSStringEx @ 0x180033910 (FindNLSStringEx.c)
 *     sub_1800AC594 @ 0x1800AC594 (sub_1800AC594.c)
 * Callees:
 *     <none>
 */

PVOID sub_18014AAC4()
{
  PVOID result; // rax
  PVOID Context; // [rsp+30h] [rbp+8h] BYREF

  result = (PVOID)qword_180384FF8;
  Context = (PVOID)qword_180384FF8;
  if ( !qword_180384FF8 )
  {
    RtlRunOnceExecuteOnce(&stru_180384FE8, sub_18014AB10, 0LL, &Context);
    return Context;
  }
  return result;
}
