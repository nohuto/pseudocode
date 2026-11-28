/*
 * XREFs of sub_18013A404 @ 0x18013A404
 * Callers:
 *     sub_1800167F4 @ 0x1800167F4 (sub_1800167F4.c)
 *     sub_18013A474 @ 0x18013A474 (sub_18013A474.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18013A404(int *a1, __int64 a2)
{
  int v3; // r9d
  int v4; // r8d
  char *v5; // r10
  char v6; // al
  char *v7; // rcx
  char v8; // al

  if ( a2 )
  {
    v3 = 16777619 * (*a1 ^ *(_DWORD *)(a2 + 4));
    *a1 = v3;
    v4 = v3;
    v5 = *(char **)(a2 + 8);
    if ( v5 )
    {
      while ( 1 )
      {
        v6 = *v5;
        if ( !*v5 )
          break;
        ++v5;
        v4 = 16777619 * (v3 ^ v6);
        *a1 = v4;
        v3 = v4;
      }
    }
    v7 = *(char **)(a2 + 16);
    if ( v7 )
    {
      while ( 1 )
      {
        v8 = *v7;
        if ( !*v7 )
          break;
        ++v7;
        v4 = 16777619 * (v4 ^ v8);
        *a1 = v4;
      }
    }
  }
}
