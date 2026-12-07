/*
 * XREFs of HalpInterruptIsGsiValid
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptGsiToLine
 */

bool __fastcall HalpInterruptIsGsiValid(unsigned int a1)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  return (int)HalpInterruptGsiToLine(a1, &v2) >= 0;
}
