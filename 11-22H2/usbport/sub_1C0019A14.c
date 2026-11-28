/*
 * XREFs of sub_1C0019A14 @ 0x1C0019A14
 * Callers:
 *     sub_1C0015EE0 @ 0x1C0015EE0 (sub_1C0015EE0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0019B08 @ 0x1C0019B08 (sub_1C0019B08.c)
 *     sub_1C0026920 @ 0x1C0026920 (sub_1C0026920.c)
 *     sub_1C0027338 @ 0x1C0027338 (sub_1C0027338.c)
 *     sub_1C00276D4 @ 0x1C00276D4 (sub_1C00276D4.c)
 */

bool __fastcall sub_1C0019A14(__int64 a1, __int64 a2)
{
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  char v9; // bl
  int *v10; // rbx

  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 1096) + 60LL) & 0x418;
  if ( v4 && (v5 = v4 - 8) != 0 )
  {
    v6 = v5 - 8;
    if ( v6 )
    {
      v7 = v6 - 1008;
      if ( v7 )
      {
        v8 = v7 - 8;
        if ( v8 )
        {
          if ( v8 != 8 )
            return 0;
        }
      }
      v10 = *(int **)(a2 + 64);
      if ( v10 )
        sub_1C00117B0((ULONG_PTR)v10, *v10, 0x54546368u);
      if ( (unsigned int)sub_1C0026920(a1, a2, v10) )
      {
        return 0;
      }
      else
      {
        *(_DWORD *)(a2 + 32) |= 0x200u;
        return 1;
      }
    }
    else
    {
      return (int)sub_1C0019B08(*(_QWORD *)(a1 + 16), a2) >= 0;
    }
  }
  else
  {
    *(_DWORD *)(a2 + 436) = sub_1C00276D4(
                              a1,
                              *(unsigned __int16 *)(a2 + 428),
                              *(_DWORD *)(a2 + 432),
                              *(_DWORD *)(a2 + 444),
                              *(_DWORD *)(a2 + 448));
    v9 = sub_1C0027338(*(_QWORD *)(a1 + 16), a2);
    if ( v9 )
      *(_DWORD *)(a2 + 32) |= 0x100u;
  }
  return v9;
}
