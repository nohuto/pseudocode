/*
 * XREFs of sub_18013DE28 @ 0x18013DE28
 * Callers:
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetStringTableEntry @ 0x180011F70 (GetStringTableEntry.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     sub_180043EBC @ 0x180043EBC (sub_180043EBC.c)
 *     sub_180140D68 @ 0x180140D68 (sub_180140D68.c)
 */

__int64 __fastcall sub_18013DE28(char *a1, __int64 a2, __int64 NamedLocaleHashNode, int a4)
{
  __int64 v6; // r14
  __int64 v7; // rdx
  _WORD *v8; // rax
  __int64 v9; // r8
  signed int v10; // ecx
  char *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  signed __int64 v14; // r8
  __int16 v15; // r9
  char *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rdx
  _WORD *v19; // rax
  __int64 v20; // r8
  signed int v21; // ecx
  char *v22; // rdx
  __int64 v23; // rcx
  signed __int64 v24; // r8
  __int16 v25; // ax
  char *v26; // rax
  __int64 v27; // r8
  char *v29; // [rsp+60h] [rbp+8h] BYREF

  v29 = a1;
  v6 = 2147483646LL;
  if ( a4 )
  {
    LODWORD(v17) = GetStringTableEntry(0x1000u, a1, 86, 1);
LABEL_17:
    v18 = 86LL;
    v19 = a1;
    do
    {
      if ( !*v19 )
        break;
      ++v19;
      --v18;
    }
    while ( v18 );
    v20 = (86 - v18) & -(__int64)(v18 != 0);
    v21 = v18 == 0 ? 0x80070057 : 0;
    if ( v18 )
    {
      v22 = &a1[2 * v20];
      v23 = 86 - v20;
      if ( v20 != 86 )
      {
        v24 = (char *)L" (" - v22;
        do
        {
          if ( !v6 )
            break;
          v25 = *(_WORD *)&v22[v24];
          if ( !v25 )
            break;
          *(_WORD *)v22 = v25;
          --v6;
          v22 += 2;
          --v23;
        }
        while ( v23 );
      }
      v26 = v22 - 2;
      if ( v23 )
        v26 = v22;
      v21 = v23 == 0 ? 0x8007007A : 0;
      *(_WORD *)v26 = 0;
    }
    if ( v21 >= 0 )
    {
      if ( (*(_BYTE *)(NamedLocaleHashNode + 76) & 0x10) == 0 )
        NamedLocaleHashNode = GetNamedLocaleHashNode(*(_WORD **)(NamedLocaleHashNode + 24), 0);
      if ( NamedLocaleHashNode
        && (int)sub_180043EBC(a1, 86LL, *(_QWORD *)(NamedLocaleHashNode + 16)) >= 0
        && (int)sub_180140D68(a1, 86LL, v27, &v29) >= 0 )
      {
        return (unsigned int)((v29 - a1) >> 1);
      }
    }
    return (unsigned int)v17;
  }
  v7 = 86LL;
  v8 = a1;
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v7;
  }
  while ( v7 );
  v9 = (86 - v7) & -(__int64)(v7 != 0);
  v10 = v7 == 0 ? 0x80070057 : 0;
  if ( v7 )
  {
    v11 = &a1[2 * v9];
    v12 = 86 - v9;
    if ( v9 != 86 )
    {
      v13 = 2147483646LL;
      v14 = (char *)L"Unknown Language" - v11;
      do
      {
        if ( !v13 )
          break;
        v15 = *(_WORD *)&v11[v14];
        if ( !v15 )
          break;
        *(_WORD *)v11 = v15;
        --v13;
        v11 += 2;
        --v12;
      }
      while ( v12 );
    }
    v16 = v11 - 2;
    if ( v12 )
      v16 = v11;
    v10 = v12 == 0 ? 0x8007007A : 0;
    *(_WORD *)v16 = 0;
  }
  LODWORD(v17) = 0;
  if ( v10 >= 0 )
    goto LABEL_17;
  return (unsigned int)v17;
}
