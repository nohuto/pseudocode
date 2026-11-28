/*
 * XREFs of PciFpbPdopProgramMemory @ 0x1C00211E0
 * Callers:
 *     PciFpbPdopUpdateHardware @ 0x1C0021360 (PciFpbPdopUpdateHardware.c)
 * Callees:
 *     PciFpbPdopWriteDescriptor @ 0x1C0021508 (PciFpbPdopWriteDescriptor.c)
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x1C0021760 (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
 */

__int64 __fastcall PciFpbPdopProgramMemory(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rax
  volatile signed __int32 *v4; // r9
  int *v5; // r10
  __int64 v6; // r11
  int v7; // ecx
  bool v8; // dl
  __int64 v9; // r11
  int *v10; // r8
  int v11; // eax
  __int64 v12; // rcx

  if ( *a2 == 2 )
  {
    v3 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(2LL, *(_WORD *)(a1 + 62) & 0xF, 0LL);
    v6 = *(unsigned int *)(**(_QWORD **)(*((_QWORD *)v4 + 1) + 8LL) + 704LL) + v3 - 1;
  }
  else
  {
    if ( *a2 != 3 )
      return 3221225485LL;
    v3 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(3LL, *(_BYTE *)(a1 + 63) & 0xF, 0LL);
    v6 = *(_QWORD *)(**(_QWORD **)(*((_QWORD *)v4 + 1) + 8LL) + 712LL) + v3 - 1;
  }
  v7 = 0;
  v8 = 0;
  v9 = ~(v3 - 1) & v6;
  v10 = (int *)*((_QWORD *)v5 + 1);
  if ( v10 != v5 + 2 )
    v8 = v10 != 0LL;
  v11 = *v5;
  if ( v8 )
  {
    LOBYTE(v7) = v11 != 2;
    _InterlockedOr(v4 + 14, v7 + 1);
  }
  else if ( v11 == 2 )
  {
    _InterlockedAnd(v4 + 14, 0xFFFFFFFE);
  }
  else
  {
    _InterlockedAnd(v4 + 14, 0xFFFFFFFD);
  }
  v12 = *(_QWORD *)v4;
  if ( (v4[14] & 3) != 0 )
    *(_WORD *)(v12 + 64) |= 2u;
  else
    *(_WORD *)(v12 + 64) &= ~2u;
  return PciFpbPdopWriteDescriptor(v4, v9, v5);
}
