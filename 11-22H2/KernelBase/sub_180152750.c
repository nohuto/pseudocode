/*
 * XREFs of sub_180152750 @ 0x180152750
 * Callers:
 *     sub_180152A14 @ 0x180152A14 (sub_180152A14.c)
 *     sub_180152AF4 @ 0x180152AF4 (sub_180152AF4.c)
 * Callees:
 *     GetCurrentPackageFamilyName @ 0x18006E990 (GetCurrentPackageFamilyName.c)
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 *     sub_180152C0C @ 0x180152C0C (sub_180152C0C.c)
 */

__int64 __fastcall sub_180152750(__int64 a1, WCHAR *a2)
{
  __int64 v2; // rdi
  char *v3; // rbx
  unsigned int CurrentPackageFamilyName; // eax
  signed __int64 v5; // rcx
  __int16 v6; // ax
  char *v7; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  UINT32 v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = 65LL;
  v10 = 65;
  v3 = (char *)a2;
  CurrentPackageFamilyName = GetCurrentPackageFamilyName(&v10, a2);
  if ( !CurrentPackageFamilyName )
    return 0LL;
  sub_180152C0C(
    retaddr,
    393LL,
    "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    CurrentPackageFamilyName);
  v5 = (char *)L"<null>" - v3;
  do
  {
    if ( v2 == -2147483581 )
      break;
    v6 = *(_WORD *)&v3[v5];
    if ( !v6 )
      break;
    *(_WORD *)v3 = v6;
    v3 += 2;
    --v2;
  }
  while ( v2 );
  v7 = v3 - 2;
  if ( v2 )
    v7 = v3;
  *(_WORD *)v7 = 0;
  if ( v2 )
    return 0LL;
  else
    return sub_180152BD4(
             retaddr,
             397LL,
             "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
             2147483653LL,
             "RtlStringCchCopyW %u",
             v10);
}
