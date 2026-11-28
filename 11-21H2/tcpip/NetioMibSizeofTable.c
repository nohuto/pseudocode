/*
 * XREFs of NetioMibSizeofTable @ 0x1C00BCE34
 * Callers:
 *     NetioAllocateMibTable @ 0x1C00BCDCC (NetioAllocateMibTable.c)
 * Callees:
 *     <none>
 */

char __fastcall NetioMibSizeofTable(unsigned int a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  unsigned __int64 v4; // r8

  v4 = a2 * (unsigned __int64)a1;
  if ( v4 > 0xFFFFFFFF || (int)v4 + 12 < (unsigned int)v4 )
    return 0;
  *a4 = v4 + 12;
  return 1;
}
