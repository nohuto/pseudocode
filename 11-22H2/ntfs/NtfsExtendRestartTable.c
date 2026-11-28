/*
 * XREFs of NtfsExtendRestartTable @ 0x1C0028B48
 * Callers:
 *     NtfsAllocateRestartTableIndex @ 0x1C001B080 (NtfsAllocateRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C003470C (NtfsAllocateRestartTableFromIndex.c)
 *     AnalysisPass @ 0x1C0256C38 (AnalysisPass.c)
 * Callees:
 *     InitializeNewTable @ 0x1C001DC90 (InitializeNewTable.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 */

void __fastcall NtfsExtendRestartTable(__int64 a1, int a2, int a3)
{
  unsigned __int16 *v3; // rbx
  unsigned __int16 v6; // r8
  int v7; // eax
  int v8; // esi
  unsigned __int16 *v9; // rdi
  int v10; // eax
  unsigned __int16 v11; // ax
  int v12; // eax
  unsigned __int16 *v13; // rdx
  int *v14; // rcx

  v3 = *(unsigned __int16 **)(a1 + 208);
  v6 = v3[3];
  v7 = v3[1];
  if ( (v6 & 1) != 0 )
    v8 = v7 + 1;
  else
    v8 = v7 * *v3 + 24;
  InitializeNewTable(*v3, a2 + (unsigned __int16)v7, v6, a1);
  v9 = *(unsigned __int16 **)(a1 + 208);
  memmove(v9 + 12, v3 + 12, *v3 * v3[1]);
  *((_DWORD *)v9 + 3) = -1;
  if ( a3 != -1 )
  {
    if ( (v3[3] & 1) != 0 )
      v12 = a3 + 1;
    else
      v12 = a3 * *v9 + 24;
    *((_DWORD *)v9 + 3) = v12;
  }
  v10 = *((_DWORD *)v3 + 4);
  if ( v10 )
  {
    *((_DWORD *)v9 + 4) = v10;
    v13 = *(unsigned __int16 **)(a1 + 208);
    if ( (v13[3] & 1) != 0 )
      v14 = (int *)((char *)v13 + (*((_DWORD *)v3 + 5) - 1) * (unsigned int)*v13 + 24);
    else
      v14 = (int *)((char *)v13 + *((unsigned int *)v3 + 5));
    *v14 = v8;
  }
  else
  {
    *((_DWORD *)v9 + 4) = v8;
  }
  v11 = v3[2];
  v9[2] = v11;
  v9[5] = v11;
  ExFreePoolWithTag(v3, 0);
}
