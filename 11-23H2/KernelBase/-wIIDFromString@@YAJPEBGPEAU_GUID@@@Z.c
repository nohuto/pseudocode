/*
 * XREFs of ?wIIDFromString@@YAJPEBGPEAU_GUID@@@Z @ 0x18007FEEC
 * Callers:
 *     ?Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@@Z @ 0x1800D2AC0 (-Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@t.c)
 * Callees:
 *     ?wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z @ 0x18007FF44 (-wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z.c)
 */

__int64 __fastcall wIIDFromString(const unsigned __int16 *a1, struct _GUID *a2)
{
  int v2; // ebx
  const unsigned __int16 *v3; // rdi
  __int64 result; // rax

  v2 = 0;
  if ( a1 )
  {
    v3 = a1 + 1;
    if ( *a1 == 123 && (unsigned int)wUUIDFromString(a1 + 1, a2) == 1 && v3[36] == 125 )
      LOBYTE(v2) = v3[37] == 0;
    return v2 == 0 ? 0x800401F4 : 0;
  }
  else
  {
    result = 0LL;
    *a2 = GUID_00000000_0000_0000_0000_000000000000;
  }
  return result;
}
