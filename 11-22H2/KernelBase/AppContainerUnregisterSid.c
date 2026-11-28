/*
 * XREFs of AppContainerUnregisterSid @ 0x1800B1760
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800B1790 @ 0x1800B1790 (sub_1800B1790.c)
 */

__int64 __fastcall AppContainerUnregisterSid(__int64 a1)
{
  int v1; // ebx
  int v3; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    v1 = sub_1800B1790();
    if ( v1 >= 0 )
      return 0LL;
    v3 = 106;
  }
  else
  {
    v1 = -2147024809;
    v3 = 105;
  }
  sub_180013598((int)retaddr, v3, (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp", v1);
  return (unsigned int)v1;
}
