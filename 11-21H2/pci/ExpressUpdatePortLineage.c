/*
 * XREFs of ExpressUpdatePortLineage @ 0x1C005C340
 * Callers:
 *     ExpressProcessNewPort @ 0x1C005BF6C (ExpressProcessNewPort.c)
 * Callees:
 *     ExpressProcessNewRootComplex @ 0x1C0046C18 (ExpressProcessNewRootComplex.c)
 */

__int64 __fastcall ExpressUpdatePortLineage(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // r8d
  __int64 v3; // rdi
  __int64 v5; // rcx
  __int64 v7; // rdx

  v1 = *(_DWORD *)a1;
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)a1 == 4 || v1 > 8 && v1 <= 10 )
  {
    v5 = *(_QWORD *)(v3 + 144);
    if ( *(_QWORD *)(*(_QWORD *)(v5 + 136) + 24LL) || (v2 = ExpressProcessNewRootComplex(v5), (v2 & 0x80000000) == 0) )
      *(_QWORD *)(a1 + 16) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 144) + 136LL) + 24LL);
    return v2;
  }
  v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 144) + 144LL) + 936LL);
  *(_QWORD *)(a1 + 32) = v7;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v7 + 16);
  switch ( *(_DWORD *)v7 )
  {
    case 4:
      *(_QWORD *)(a1 + 24) = v7;
      goto LABEL_9;
    case 5:
      *(_QWORD *)(a1 + 24) = *(_QWORD *)(v7 + 1712);
      return v2;
    case 6:
      *(_QWORD *)(a1 + 24) = *(_QWORD *)(v7 + 1864);
LABEL_9:
      if ( *(_BYTE *)(v7 + 1752) )
        *(_QWORD *)(v3 + 208) = *(_QWORD *)(v7 + 1760) + 232LL;
      break;
  }
  return v2;
}
