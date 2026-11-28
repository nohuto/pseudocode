/*
 * XREFs of sub_1C002DA50 @ 0x1C002DA50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00276D4 @ 0x1C00276D4 (sub_1C00276D4.c)
 */

__int64 __fastcall sub_1C002DA50(ULONG_PTR a1, unsigned __int16 *a2, int a3)
{
  int v6; // ecx
  int v7; // r8d
  int v8; // ecx
  int v9; // ecx
  int v10; // r9d
  int v11; // edi

  sub_1C00117B0(a1, *(_DWORD *)a1, 0x43737542u);
  sub_1C00117B0(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL), **(_DWORD **)(*(_QWORD *)(a1 + 48) + 64LL), 0x4F445052u);
  v6 = *((_DWORD *)a2 + 1);
  v7 = 2;
  if ( v6 )
  {
    v8 = v6 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 != 1 )
          return 0LL;
        v10 = 3;
      }
      else
      {
        v10 = 2;
      }
    }
    else
    {
      v10 = 0;
    }
  }
  else
  {
    v10 = 1;
  }
  if ( a3 )
  {
    v11 = a3 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
        return 0LL;
    }
    else
    {
      v7 = 1;
    }
  }
  else
  {
    v7 = 0;
  }
  return 1000
       * (unsigned int)sub_1C00276D4(
                         (unsigned __int8)~*((_BYTE *)a2 + 2) >> 7,
                         *a2,
                         v7,
                         v10,
                         (unsigned __int8)~*((_BYTE *)a2 + 2) >> 7);
}
