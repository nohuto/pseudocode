/*
 * XREFs of PciFpbPdopProgramMemory @ 0x1C00236E0
 * Callers:
 *     PciFpbPdopUpdateHardware @ 0x1C0023870 (PciFpbPdopUpdateHardware.c)
 * Callees:
 *     PciFpbPdopWriteDescriptor @ 0x1C0023A20 (PciFpbPdopWriteDescriptor.c)
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x1C0023C78 (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
 */

__int64 __fastcall PciFpbPdopProgramMemory(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // r9
  int *v5; // r10
  __int64 v6; // r11
  int v7; // ecx
  bool v8; // dl
  __int64 v9; // r11
  int *v10; // r8
  int v11; // eax
  __int16 v12; // cx
  __int16 v13; // cx

  if ( *a2 == 2 )
  {
    v3 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(2LL, *(_WORD *)(a1 + 62) & 0xF, 0LL);
    v6 = *(unsigned int *)(**(_QWORD **)(*(_QWORD *)(v4 + 8) + 8LL) + 704LL) + v3 - 1;
  }
  else
  {
    if ( *a2 != 3 )
      return 3221225485LL;
    v3 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(3LL, *(_BYTE *)(a1 + 63) & 0xF, 0LL);
    v6 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v4 + 8) + 8LL) + 712LL) + v3 - 1;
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
    _InterlockedOr((volatile signed __int32 *)(v4 + 56), v7 + 1);
  }
  else if ( v11 == 2 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v4 + 56), 0xFFFFFFFE);
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)(v4 + 56), 0xFFFFFFFD);
  }
  v12 = *(_WORD *)(*(_QWORD *)v4 + 64LL);
  if ( (*(_DWORD *)(v4 + 56) & 3) != 0 )
    v13 = v12 | 2;
  else
    v13 = v12 & 0xFFFD;
  *(_WORD *)(*(_QWORD *)v4 + 64LL) = v13;
  return PciFpbPdopWriteDescriptor(v4, v9, v5);
}
