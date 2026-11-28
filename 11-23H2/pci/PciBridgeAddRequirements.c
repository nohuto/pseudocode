/*
 * XREFs of PciBridgeAddRequirements @ 0x1C0066AB4
 * Callers:
 *     PciBridgeComputeRequirements @ 0x1C0066C04 (PciBridgeComputeRequirements.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciBridgeAddRequirements(__int64 a1, _QWORD *a2, _QWORD *a3, char a4)
{
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  __int64 v9; // r9
  int v10; // r9d
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 result; // rax

  if ( *(_BYTE *)(a1 + 48) )
  {
    v6 = a2[2];
    a2[1] += a3[5];
    if ( v6 <= a3[6] )
      v6 = a3[6];
    a2[2] = v6;
    a2[3] += a3[7];
  }
  else
  {
    a2[5] += a3[5];
    v7 = a2[6];
    if ( v7 <= a3[6] )
      v7 = a3[6];
    a2[6] = v7;
    a2[7] += a3[7];
  }
  a2[1] += a3[1];
  v8 = a2[2];
  v9 = a2[3];
  if ( v8 <= a3[2] )
    v8 = a3[2];
  a2[2] = v8;
  a2[3] = v9 + a3[3];
  v10 = *(_DWORD *)(a1 + 916);
  v11 = a3[9];
  if ( (v10 & 2) != 0 && (a4 & 1) != 0 )
  {
    a2[9] += 4 * v11;
    v12 = 4LL * a3[11];
LABEL_19:
    a2[11] += v12;
    goto LABEL_20;
  }
  if ( (v10 & 4) == 0 )
  {
    a2[9] += v11;
    v12 = a3[11];
    goto LABEL_19;
  }
  if ( v11 < 0x1000 )
    v11 = 4096LL;
  a2[9] = v11;
  v13 = a3[11];
  if ( v13 < 0x1000 )
    v13 = 4096LL;
  a2[11] = v13;
LABEL_20:
  v14 = a2[10];
  result = a3[10];
  if ( v14 <= result )
    v14 = a3[10];
  a2[10] = v14;
  return result;
}
