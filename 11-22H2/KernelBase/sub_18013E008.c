/*
 * XREFs of sub_18013E008 @ 0x18013E008
 * Callers:
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     VerLanguageNameW @ 0x1800B0ED0 (VerLanguageNameW.c)
 * Callees:
 *     GetStringTableEntry @ 0x180011F70 (GetStringTableEntry.c)
 *     sub_180043EBC @ 0x180043EBC (sub_180043EBC.c)
 *     sub_180140D68 @ 0x180140D68 (sub_180140D68.c)
 */

__int64 __fastcall sub_18013E008(char *a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  _WORD *v7; // rax
  signed int v8; // ecx
  __int64 v9; // rax
  char *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  signed __int64 v13; // r9
  __int16 v14; // ax
  char *v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rdx
  _WORD *v18; // rax
  signed int v19; // ecx
  __int64 v20; // rax
  char *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  signed __int64 v24; // r9
  __int16 v25; // ax
  char *v26; // rax
  __int64 v27; // r8
  char *v29; // [rsp+50h] [rbp+8h] BYREF

  v29 = a1;
  v4 = (int)a2;
  if ( a4 )
  {
    LODWORD(v16) = GetStringTableEntry(0x1000u, a1, a2, 0);
LABEL_22:
    if ( (unsigned __int64)(v4 - 1) <= 0x7FFFFFFE )
    {
      v17 = v4;
      v18 = a1;
      do
      {
        if ( !*v18 )
          break;
        ++v18;
        --v17;
      }
      while ( v17 );
      v19 = v17 == 0 ? 0x80070057 : 0;
      if ( v17 )
        v20 = v4 - v17;
      else
        v20 = 0LL;
      if ( v17 )
      {
        v21 = &a1[2 * v20];
        v22 = v4 - v20;
        if ( v4 != v20 )
        {
          v23 = 2147483646LL;
          v24 = (char *)L" (" - v21;
          do
          {
            if ( !v23 )
              break;
            v25 = *(_WORD *)&v21[v24];
            if ( !v25 )
              break;
            *(_WORD *)v21 = v25;
            --v23;
            v21 += 2;
            --v22;
          }
          while ( v22 );
        }
        v26 = v21 - 2;
        if ( v22 )
          v26 = v21;
        v19 = v22 == 0 ? 0x8007007A : 0;
        *(_WORD *)v26 = 0;
      }
      if ( v19 >= 0
        && (int)sub_180043EBC(a1, v4, *(_QWORD *)(a3 + 16)) >= 0
        && (int)sub_180140D68(a1, v4, v27, &v29) >= 0 )
      {
        return (unsigned int)((v29 - a1) >> 1);
      }
    }
    return (unsigned int)v16;
  }
  if ( (unsigned __int64)((int)a2 - 1LL) > 0x7FFFFFFE )
  {
    v8 = -2147024809;
  }
  else
  {
    a2 = (int)a2;
    v7 = a1;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --a2;
    }
    while ( a2 );
    v8 = a2 == 0 ? 0x80070057 : 0;
    if ( a2 )
      v9 = v4 - a2;
    else
      v9 = 0LL;
    if ( a2 )
    {
      v10 = &a1[2 * v9];
      v11 = v4 - v9;
      if ( v4 != v9 )
      {
        v12 = 2147483646LL;
        v13 = (char *)L"Unknown Locale" - v10;
        do
        {
          if ( !v12 )
            break;
          v14 = *(_WORD *)&v10[v13];
          if ( !v14 )
            break;
          *(_WORD *)v10 = v14;
          --v12;
          v10 += 2;
          --v11;
        }
        while ( v11 );
      }
      v15 = v10 - 2;
      if ( v11 )
        v15 = v10;
      v8 = v11 == 0 ? 0x8007007A : 0;
      *(_WORD *)v15 = 0;
    }
  }
  LODWORD(v16) = 0;
  if ( v8 >= 0 )
    goto LABEL_22;
  return (unsigned int)v16;
}
