/*
 * XREFs of sub_18004C27C @ 0x18004C27C
 * Callers:
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 * Callees:
 *     sub_18004C240 @ 0x18004C240 (sub_18004C240.c)
 *     sub_18004C50C @ 0x18004C50C (sub_18004C50C.c)
 */

void __fastcall sub_18004C27C(int a1, int a2, __int64 a3)
{
  int v3; // ecx
  int v4; // ecx
  __int64 v5; // r10
  unsigned int v6; // r9d
  const void *v7; // r8
  int v8; // edx
  __int64 v9; // r8

  if ( a3 )
  {
    v3 = a1 - 1;
    if ( !v3 )
    {
      if ( !sub_18004C240(a2) )
        return;
      v6 = 0;
      v7 = 0LL;
      goto LABEL_9;
    }
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
        sub_18004C50C(a3);
      return;
    }
    if ( sub_18004C240(a2) )
    {
      sub_18004C070(0LL, 0, *(const void **)(v9 + 40), *(_DWORD *)(v9 + 48));
      return;
    }
    if ( v8 == -1073740700 )
    {
      v6 = *(_DWORD *)(v9 + 48);
      v7 = *(const void **)(v9 + 40);
LABEL_9:
      sub_18004C070(*(void **)(v5 + 24), *(_DWORD *)(v5 + 32), v7, v6);
    }
  }
}
