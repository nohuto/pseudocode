/*
 * XREFs of sub_1C0019674 @ 0x1C0019674
 * Callers:
 *     sub_1C0015EE0 @ 0x1C0015EE0 (sub_1C0015EE0.c)
 *     sub_1C0016E08 @ 0x1C0016E08 (sub_1C0016E08.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001971C @ 0x1C001971C (sub_1C001971C.c)
 *     sub_1C0026998 @ 0x1C0026998 (sub_1C0026998.c)
 *     sub_1C0027BC8 @ 0x1C0027BC8 (sub_1C0027BC8.c)
 */

__int64 __fastcall sub_1C0019674(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int *v5; // rdi

  result = *(_QWORD *)(a1 + 1096);
  switch ( *(_DWORD *)(result + 60) & 0x418 )
  {
    case 0:
    case 8:
      if ( (*(_DWORD *)(a2 + 32) & 0x100) != 0 )
        return sub_1C0027BC8(*(_QWORD *)(a1 + 16));
      break;
    case 16:
      return sub_1C001971C(*(_QWORD *)(a1 + 16));
    case 1024:
    case 1032:
    case 1040:
      v5 = *(int **)(a2 + 64);
      if ( v5 )
        sub_1C00117B0((ULONG_PTR)v5, *v5, 0x54546368u);
      return sub_1C0026998(a1, a2, v5);
  }
  return result;
}
