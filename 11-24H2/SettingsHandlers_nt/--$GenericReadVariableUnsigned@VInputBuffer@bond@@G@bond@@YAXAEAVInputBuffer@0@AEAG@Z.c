/*
 * XREFs of ??$GenericReadVariableUnsigned@VInputBuffer@bond@@G@bond@@YAXAEAVInputBuffer@0@AEAG@Z @ 0x18009D67C
 * Callers:
 *     ??$Deserialize@UBuiltInProtocols@bond@@_K@?$value@GAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEA_K@Z @ 0x18009D4C0 (--$Deserialize@UBuiltInProtocols@bond@@_K@-$value@GAEAV-$CompactBinaryReader@VInputBuffer@bond@@.c)
 *     ??$Read@F@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z @ 0x18009E25C (--$Read@F@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z.c)
 * Callees:
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z @ 0x1800A7E30 (-Read@InputBuffer@bond@@QEAAXAEAE@Z.c)
 */

char __fastcall bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned short>(bond::InputBuffer *this, _WORD *a2)
{
  int v2; // ebx
  char v5; // cl
  char result; // al
  unsigned __int8 v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0;
  v7 = 0;
  do
  {
    bond::InputBuffer::Read(this, &v7);
    v5 = v2;
    result = v7 & 0x7F;
    v2 += 7;
    *a2 += (v7 & 0x7F) << v5;
  }
  while ( v7 >= 0x80u );
  return result;
}
