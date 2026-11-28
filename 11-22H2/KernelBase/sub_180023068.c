/*
 * XREFs of sub_180023068 @ 0x180023068
 * Callers:
 *     sub_180023384 @ 0x180023384 (sub_180023384.c)
 * Callees:
 *     sub_180023724 @ 0x180023724 (sub_180023724.c)
 *     sub_180023774 @ 0x180023774 (sub_180023774.c)
 */

void __fastcall sub_180023068(_QWORD *a1, __int64 a2)
{
  bool v4; // zf
  _WORD *v5; // rcx

  if ( *(_WORD *)*a1 )
  {
    if ( (unsigned int)sub_180023724() )
      *(_DWORD *)a2 |= 0x200u;
    v4 = (*(_BYTE *)a2 & 1) == 0;
    v5 = (_WORD *)*a1;
    *(_QWORD *)(a2 + 32) = *a1;
    *(_DWORD *)(a2 + 40) = 1;
    if ( v4 )
      sub_180023774(v5, a2);
  }
}
