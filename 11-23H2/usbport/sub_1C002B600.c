/*
 * XREFs of sub_1C002B600 @ 0x1C002B600
 * Callers:
 *     sub_1C002A900 @ 0x1C002A900 (sub_1C002A900.c)
 *     sub_1C002B7BC @ 0x1C002B7BC (sub_1C002B7BC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C002B600(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // r9d
  int v5; // edx
  int v6; // ecx
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 8);
  v5 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 1032LL);
  if ( (v3 & 0x10) != 0 )
  {
    if ( v3 << 28 >> 28 == 3 )
      v6 = 0;
    else
      v6 = v5 + 36;
    result = (unsigned int)(v5 + 58);
  }
  else
  {
    v6 = v5 + 38;
    result = (unsigned int)(v5 + 39);
  }
  *a2 = result;
  *a3 = v6;
  return result;
}
