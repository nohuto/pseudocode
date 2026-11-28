/*
 * XREFs of sub_180089778 @ 0x180089778
 * Callers:
 *     sub_18008973C @ 0x18008973C (sub_18008973C.c)
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     sub_180089B48 @ 0x180089B48 (sub_180089B48.c)
 */

void __fastcall sub_180089778(__int64 a1)
{
  int v1; // eax
  int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_QWORD *)(a1 + 24) )
  {
    v1 = sub_180089B48();
    v2 = v1;
    if ( v1 < 0 )
    {
      sub_180015C60(
        (int)retaddr,
        31,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        v1);
      sub_1800183EC((__int64)L"StateChangeNotification::~StateChangeNotification", v2);
    }
  }
}
