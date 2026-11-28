/*
 * XREFs of _CreateHashTable @ 0x1800C5904
 * Callers:
 *     CreateHashItemTable @ 0x1800C58B0 (CreateHashItemTable.c)
 *     _GrowTable @ 0x18019CE68 (_GrowTable.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CreateHashTable(unsigned int a1, int a2)
{
  __int64 v2; // rax
  int v4; // ebx
  _DWORD *result; // rax

  v2 = 71LL;
  if ( a1 )
    v2 = a1;
  v4 = v2;
  result = LocalAlloc(0x40u, 8 * v2 + 24);
  if ( result )
  {
    *result = v4;
    result[2] = (a2 + 7) & 0xFFFFFFF8;
    *((_QWORD *)result + 2) = &c_szHTNil;
  }
  return result;
}
