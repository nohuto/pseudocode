/*
 * XREFs of ExpressUpdatePortLineage @ 0x1C0070BC4
 * Callers:
 *     ExpressProcessNewPort @ 0x1C006FF38 (ExpressProcessNewPort.c)
 * Callees:
 *     ExpressProcessNewRootComplex @ 0x1C0053338 (ExpressProcessNewRootComplex.c)
 */

__int64 __fastcall ExpressUpdatePortLineage(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v3; // r8d
  int v4; // ecx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  v4 = *(_DWORD *)a1 - 4;
  if ( v4 && (unsigned int)(v4 - 5) >= 2 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 144) + 144LL) + 992LL);
    *(_QWORD *)(a1 + 32) = v5;
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(v5 + 16);
    switch ( *(_DWORD *)v5 )
    {
      case 4:
        *(_QWORD *)(a1 + 24) = v5;
LABEL_9:
        if ( *(_BYTE *)(v5 + 1792) )
          *(_QWORD *)(v1 + 208) = *(_QWORD *)(v5 + 1800) + 232LL;
        return v3;
      case 5:
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(v5 + 1728);
        return v3;
      case 6:
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(v5 + 1904);
        goto LABEL_9;
    }
  }
  else
  {
    v6 = *(_QWORD *)(v1 + 144);
    if ( *(_QWORD *)(*(_QWORD *)(v6 + 136) + 24LL) || (v3 = ExpressProcessNewRootComplex(v6), (v3 & 0x80000000) == 0) )
      *(_QWORD *)(a1 + 16) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 144) + 136LL) + 24LL);
  }
  return v3;
}
