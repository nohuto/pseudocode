/*
 * XREFs of sub_18001D350 @ 0x18001D350
 * Callers:
 *     <none>
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18001D3E0 @ 0x18001D3E0 (sub_18001D3E0.c)
 *     sub_18002B544 @ 0x18002B544 (sub_18002B544.c)
 */

__int64 __fastcall sub_18001D350(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 v4; // rcx
  int v5; // r10d
  unsigned int v6; // r9d
  unsigned int v7; // eax
  int v8; // ebx
  int v10; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_DWORD *)(v4 + 16);
  v6 = v5 - 1;
  if ( (unsigned int)a2 <= ((v5 - 1) & (unsigned int)-(v5 != 0)) )
    goto LABEL_8;
  if ( v5 )
  {
    v7 = 2 * v6;
    if ( v6 > 0x7FFFFFFF )
      goto LABEL_7;
  }
  else
  {
    v7 = 0;
  }
  if ( v7 >= (unsigned int)a2 && v7 <= 0x3FFFFFFF )
    a2 = v7;
LABEL_7:
  v8 = sub_18002B544(v4, a2);
  if ( v8 < 0 )
  {
    v10 = 314;
    goto LABEL_13;
  }
LABEL_8:
  v8 = sub_18001D3E0(*(_QWORD *)(a1 + 16), v3);
  if ( v8 >= 0 )
    return 0LL;
  v10 = 316;
LABEL_13:
  sub_180015C60((int)retaddr, v10, (int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp", v8);
  return (unsigned int)v8;
}
