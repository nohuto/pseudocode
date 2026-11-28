/*
 * XREFs of sub_1C001702C @ 0x1C001702C
 * Callers:
 *     sub_1C0015EE0 @ 0x1C0015EE0 (sub_1C0015EE0.c)
 * Callees:
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 *     sub_1C0015E08 @ 0x1C0015E08 (sub_1C0015E08.c)
 *     sub_1C0026A40 @ 0x1C0026A40 (sub_1C0026A40.c)
 */

__int64 __fastcall sub_1C001702C(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 *v4; // rsi
  int v6; // eax
  unsigned int v9; // ecx
  __int64 Pool2; // rax
  int v12; // eax
  int v13; // eax

  v3 = 0;
  v4 = (__int64 *)(a2 + 496);
  *(_QWORD *)(a2 + 496) = 0LL;
  v6 = *(_DWORD *)(a1 + 1320);
  if ( (v6 & 0x10) == 0 )
    return 0LL;
  if ( (v6 & 0x400) != 0 )
    v9 = *(_DWORD *)(*(_QWORD *)(a1 + 1096) + 692LL);
  else
    v9 = dword_1C00496F8;
  if ( !v9 || a2 == -496 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, v9, 1885500277LL);
    if ( Pool2 )
    {
      *v4 = Pool2;
      if ( (*(_DWORD *)(a1 + 1320) & 0x400) != 0 )
      {
        v12 = sub_1C0026A40(a1, a2, a3);
        v13 = sub_1C0015E08(v12);
        return (unsigned int)sub_1C00139F0(0LL, v13);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v3;
}
