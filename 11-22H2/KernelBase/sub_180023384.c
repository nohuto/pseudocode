/*
 * XREFs of sub_180023384 @ 0x180023384
 * Callers:
 *     sub_1800230C8 @ 0x1800230C8 (sub_1800230C8.c)
 *     sub_18005B4B0 @ 0x18005B4B0 (sub_18005B4B0.c)
 * Callees:
 *     sub_180023068 @ 0x180023068 (sub_180023068.c)
 *     sub_180024718 @ 0x180024718 (sub_180024718.c)
 */

void __fastcall sub_180023384(_WORD **a1, __int64 a2)
{
  _QWORD *v2; // r8
  _WORD *v3; // rcx
  int v4; // r9d

  v2 = a1;
  v3 = *a1;
  if ( *v3 )
  {
    if ( (*(_DWORD *)a2 & 1) != 0 )
    {
      *(_QWORD *)(a2 + 32) = v3;
      *(_DWORD *)(a2 + 40) = 1;
    }
    else
    {
      if ( !*(_QWORD *)(a2 + 24) )
      {
        if ( (unsigned int)sub_180024718(v3, a2, v2) )
        {
          *(_DWORD *)a2 = v4 | 0x100;
          *v2 += 2LL;
        }
      }
      sub_180023068(v2, a2);
    }
  }
}
