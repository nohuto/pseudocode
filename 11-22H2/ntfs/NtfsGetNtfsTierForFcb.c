/*
 * XREFs of NtfsGetNtfsTierForFcb @ 0x1C0152280
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C014F770 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetNtfsTierForFcb(__int64 a1)
{
  int v1; // eax
  char v2; // al
  bool v3; // zf
  __int64 v4; // rax
  __int64 v5; // rcx

  v1 = *(_DWORD *)(a1 + 4);
  if ( (v1 & 0x8000) == 0 )
  {
    if ( (v1 & 0x100) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 96);
      goto LABEL_10;
    }
    v2 = *(_BYTE *)(a1 + 224);
    if ( v2 != 1 )
    {
      v3 = v2 == 2;
      v4 = *(_QWORD *)(a1 + 96);
      if ( !v3 && dword_1C00A876C != 2 )
        goto LABEL_6;
LABEL_10:
      v5 = *(_QWORD *)(v4 + 536);
      goto LABEL_7;
    }
  }
  v4 = *(_QWORD *)(a1 + 96);
LABEL_6:
  v5 = *(_QWORD *)(v4 + 528);
LABEL_7:
  if ( !v5 )
  {
    v5 = *(_QWORD *)(v4 + 536);
    if ( !v5 )
      return *(_QWORD *)(v4 + 528);
  }
  return v5;
}
