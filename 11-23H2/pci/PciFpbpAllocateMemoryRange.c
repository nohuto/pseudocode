/*
 * XREFs of PciFpbpAllocateMemoryRange @ 0x1C00745B4
 * Callers:
 *     PciFpbAddMemoryRange @ 0x1C00740F8 (PciFpbAddMemoryRange.c)
 *     PciFpbDeleteMemoryRange @ 0x1C00742E4 (PciFpbDeleteMemoryRange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpbpAllocateMemoryRange(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 Pool2; // rax
  _QWORD *v9; // r10
  _QWORD *v11; // rax

  Pool2 = ExAllocatePool2(64LL, 40LL, 1114202960LL);
  v9 = (_QWORD *)Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  *(_BYTE *)(Pool2 + 16) = 1;
  *(_QWORD *)(Pool2 + 24) = a3;
  *(_QWORD *)(Pool2 + 32) = a4;
  if ( a2 )
  {
    *(_QWORD *)(Pool2 + 8) = *(_QWORD *)(a2 + 8);
    **(_QWORD **)(a2 + 8) = Pool2;
    *(_QWORD *)Pool2 = a2;
    *(_QWORD *)(a2 + 8) = Pool2;
  }
  else
  {
    v11 = *(_QWORD **)(a1 + 8);
    if ( *v11 != a1 )
      __fastfail(3u);
    *v9 = a1;
    v9[1] = v11;
    *v11 = v9;
    *(_QWORD *)(a1 + 8) = v9;
  }
  return 0LL;
}
