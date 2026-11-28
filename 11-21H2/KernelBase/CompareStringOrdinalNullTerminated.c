/*
 * XREFs of CompareStringOrdinalNullTerminated @ 0x180037810
 * Callers:
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x18003721C (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 *     ??$IsStringProhibitedStartsWith@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180037624 (--$IsStringProhibitedStartsWith@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     CompareStringOrdinal @ 0x1800377A0 (CompareStringOrdinal.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180037B50 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180037E80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 * Callees:
 *     GetUpperCase @ 0x180049CD4 (GetUpperCase.c)
 */

__int64 __fastcall CompareStringOrdinalNullTerminated(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  unsigned __int16 *v3; // r11
  unsigned __int16 *v4; // r10
  unsigned __int16 v5; // bx
  unsigned __int16 v6; // di
  unsigned __int16 v7; // bx
  unsigned __int16 v8; // di
  unsigned __int16 v9; // bx
  unsigned __int16 v10; // di
  unsigned __int16 v11; // bx
  unsigned __int16 v12; // di
  unsigned __int16 v13; // bx
  unsigned __int16 v14; // di
  unsigned __int16 v15; // bx
  unsigned __int16 v16; // di
  unsigned __int16 v17; // bx
  unsigned __int16 v18; // di
  unsigned __int16 v19; // bx
  unsigned __int16 v20; // di
  int UpperCase; // esi
  int v22; // eax
  int v23; // ecx
  __int64 result; // rax

  v3 = a2;
  v4 = a1;
  if ( a3 )
  {
    while ( 1 )
    {
      v5 = *v4;
      v6 = *v3;
      if ( *v4 != *v3 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v5);
        LOWORD(v22) = GetUpperCase(v6);
        if ( (_WORD)UpperCase != (_WORD)v22 )
          break;
      }
      if ( !v5 )
        return 2LL;
      v7 = v4[1];
      v8 = v3[1];
      if ( v7 != v8 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v7);
        LOWORD(v22) = GetUpperCase(v8);
        if ( (_WORD)UpperCase != (_WORD)v22 )
          break;
      }
      if ( !v7 )
        return 2LL;
      v9 = v4[2];
      v10 = v3[2];
      if ( v9 != v10 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v9);
        LOWORD(v22) = GetUpperCase(v10);
        if ( (_WORD)UpperCase != (_WORD)v22 )
          break;
      }
      if ( !v9 )
        return 2LL;
      v11 = v4[3];
      v12 = v3[3];
      if ( v11 != v12 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v11);
        LOWORD(v22) = GetUpperCase(v12);
        if ( (_WORD)UpperCase != (_WORD)v22 )
          break;
      }
      if ( !v11 )
        return 2LL;
      v13 = v4[4];
      v14 = v3[4];
      if ( v13 != v14 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v13);
        LOWORD(v22) = GetUpperCase(v14);
        if ( (_WORD)UpperCase != (_WORD)v22 )
          break;
      }
      if ( !v13 )
        return 2LL;
      v15 = v4[5];
      v16 = v3[5];
      if ( v15 != v16 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v15);
        LOWORD(v22) = GetUpperCase(v16);
        if ( (_WORD)UpperCase != (_WORD)v22 )
          break;
      }
      if ( !v15 )
        return 2LL;
      v17 = v4[6];
      v18 = v3[6];
      if ( v17 != v18 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v17);
        LOWORD(v22) = GetUpperCase(v18);
        if ( (_WORD)UpperCase != (_WORD)v22 )
          break;
      }
      if ( !v17 )
        return 2LL;
      v19 = v4[7];
      v20 = v3[7];
      if ( v19 != v20 )
      {
        UpperCase = (unsigned __int16)GetUpperCase(v19);
        LOWORD(v22) = GetUpperCase(v20);
        if ( (_WORD)UpperCase != (_WORD)v22 )
          break;
      }
      if ( !v19 )
        return 2LL;
      v4 += 8;
      v3 += 8;
    }
    LODWORD(a1) = UpperCase;
  }
  else
  {
    LOWORD(a1) = *a1;
    LOWORD(v22) = *a2;
    if ( (_WORD)a1 == *a2 )
    {
      do
      {
        if ( !(_WORD)a1 )
          return 2LL;
        LODWORD(a1) = v4[1];
        v22 = v3[1];
        if ( (_WORD)a1 != (_WORD)v22 )
          goto LABEL_22;
        if ( !(_WORD)a1 )
          return 2LL;
        LODWORD(a1) = v4[2];
        v22 = v3[2];
        if ( (_WORD)a1 != (_WORD)v22 )
          goto LABEL_22;
        if ( !(_WORD)a1 )
          return 2LL;
        LODWORD(a1) = v4[3];
        v22 = v3[3];
        if ( (_WORD)a1 != (_WORD)v22 )
          goto LABEL_22;
        if ( !(_WORD)a1 )
          return 2LL;
        LODWORD(a1) = v4[4];
        v22 = v3[4];
        if ( (_WORD)a1 != (_WORD)v22 )
          goto LABEL_22;
        if ( !(_WORD)a1 )
          return 2LL;
        LODWORD(a1) = v4[5];
        v22 = v3[5];
        if ( (_WORD)a1 != (_WORD)v22 )
          goto LABEL_22;
        if ( !(_WORD)a1 )
          return 2LL;
        LODWORD(a1) = v4[6];
        v22 = v3[6];
        if ( (_WORD)a1 != (_WORD)v22 )
          goto LABEL_22;
        if ( !(_WORD)a1 )
          return 2LL;
        LODWORD(a1) = v4[7];
        v22 = v3[7];
        if ( (_WORD)a1 != (_WORD)v22 )
          goto LABEL_22;
        if ( !(_WORD)a1 )
          return 2LL;
        LOWORD(a1) = v4[8];
        v4 += 8;
        LOWORD(v22) = v3[8];
        v3 += 8;
      }
      while ( (_WORD)a1 == (_WORD)v22 );
      LODWORD(a1) = (unsigned __int16)a1;
    }
    else
    {
      LODWORD(a1) = (unsigned __int16)a1;
    }
  }
  v22 = (unsigned __int16)v22;
LABEL_22:
  v23 = (_DWORD)a1 - v22;
  result = 3LL;
  if ( v23 <= 0 )
    return 1LL;
  return result;
}
