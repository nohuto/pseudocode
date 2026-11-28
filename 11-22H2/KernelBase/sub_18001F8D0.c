/*
 * XREFs of sub_18001F8D0 @ 0x18001F8D0
 * Callers:
 *     sub_18001EA84 @ 0x18001EA84 (sub_18001EA84.c)
 *     sub_18001F2F4 @ 0x18001F2F4 (sub_18001F2F4.c)
 *     sub_18001F3C0 @ 0x18001F3C0 (sub_18001F3C0.c)
 *     PackageFamilyNameFromId_0 @ 0x18001F530 (PackageFamilyNameFromId_0.c)
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 * Callees:
 *     sub_1800338D8 @ 0x1800338D8 (sub_1800338D8.c)
 */

__int64 __fastcall sub_18001F8D0(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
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
  int v21; // esi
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
        v21 = (unsigned __int16)sub_1800338D8(v5);
        LOWORD(v22) = sub_1800338D8(v6);
        if ( (_WORD)v21 != (_WORD)v22 )
          break;
      }
      if ( !v5 )
        return 2LL;
      v7 = v4[1];
      v8 = v3[1];
      if ( v7 != v8 )
      {
        v21 = (unsigned __int16)sub_1800338D8(v7);
        LOWORD(v22) = sub_1800338D8(v8);
        if ( (_WORD)v21 != (_WORD)v22 )
          break;
      }
      if ( !v7 )
        return 2LL;
      v9 = v4[2];
      v10 = v3[2];
      if ( v9 != v10 )
      {
        v21 = (unsigned __int16)sub_1800338D8(v9);
        LOWORD(v22) = sub_1800338D8(v10);
        if ( (_WORD)v21 != (_WORD)v22 )
          break;
      }
      if ( !v9 )
        return 2LL;
      v11 = v4[3];
      v12 = v3[3];
      if ( v11 != v12 )
      {
        v21 = (unsigned __int16)sub_1800338D8(v11);
        LOWORD(v22) = sub_1800338D8(v12);
        if ( (_WORD)v21 != (_WORD)v22 )
          break;
      }
      if ( !v11 )
        return 2LL;
      v13 = v4[4];
      v14 = v3[4];
      if ( v13 != v14 )
      {
        v21 = (unsigned __int16)sub_1800338D8(v13);
        LOWORD(v22) = sub_1800338D8(v14);
        if ( (_WORD)v21 != (_WORD)v22 )
          break;
      }
      if ( !v13 )
        return 2LL;
      v15 = v4[5];
      v16 = v3[5];
      if ( v15 != v16 )
      {
        v21 = (unsigned __int16)sub_1800338D8(v15);
        LOWORD(v22) = sub_1800338D8(v16);
        if ( (_WORD)v21 != (_WORD)v22 )
          break;
      }
      if ( !v15 )
        return 2LL;
      v17 = v4[6];
      v18 = v3[6];
      if ( v17 != v18 )
      {
        v21 = (unsigned __int16)sub_1800338D8(v17);
        LOWORD(v22) = sub_1800338D8(v18);
        if ( (_WORD)v21 != (_WORD)v22 )
          break;
      }
      if ( !v17 )
        return 2LL;
      v19 = v4[7];
      v20 = v3[7];
      if ( v19 != v20 )
      {
        v21 = (unsigned __int16)sub_1800338D8(v19);
        LOWORD(v22) = sub_1800338D8(v20);
        if ( (_WORD)v21 != (_WORD)v22 )
          break;
      }
      if ( !v19 )
        return 2LL;
      v4 += 8;
      v3 += 8;
    }
    LODWORD(a1) = v21;
LABEL_21:
    v22 = (unsigned __int16)v22;
LABEL_22:
    v23 = (_DWORD)a1 - v22;
    result = 3LL;
    if ( v23 <= 0 )
      return 1LL;
    return result;
  }
  LOWORD(a1) = *a1;
  LOWORD(v22) = *a2;
  if ( (_WORD)a1 != *a2 )
  {
LABEL_45:
    LODWORD(a1) = (unsigned __int16)a1;
    goto LABEL_21;
  }
  while ( (_WORD)a1 )
  {
    LODWORD(a1) = v4[1];
    v22 = v3[1];
    if ( (_WORD)a1 != (_WORD)v22 )
      goto LABEL_22;
    if ( !(_WORD)a1 )
      break;
    LODWORD(a1) = v4[2];
    v22 = v3[2];
    if ( (_WORD)a1 != (_WORD)v22 )
      goto LABEL_22;
    if ( !(_WORD)a1 )
      break;
    LODWORD(a1) = v4[3];
    v22 = v3[3];
    if ( (_WORD)a1 != (_WORD)v22 )
      goto LABEL_22;
    if ( !(_WORD)a1 )
      break;
    LODWORD(a1) = v4[4];
    v22 = v3[4];
    if ( (_WORD)a1 != (_WORD)v22 )
      goto LABEL_22;
    if ( !(_WORD)a1 )
      break;
    LODWORD(a1) = v4[5];
    v22 = v3[5];
    if ( (_WORD)a1 != (_WORD)v22 )
      goto LABEL_22;
    if ( !(_WORD)a1 )
      break;
    LODWORD(a1) = v4[6];
    v22 = v3[6];
    if ( (_WORD)a1 != (_WORD)v22 )
      goto LABEL_22;
    if ( !(_WORD)a1 )
      break;
    LODWORD(a1) = v4[7];
    v22 = v3[7];
    if ( (_WORD)a1 != (_WORD)v22 )
      goto LABEL_22;
    if ( !(_WORD)a1 )
      break;
    LOWORD(a1) = v4[8];
    v4 += 8;
    LOWORD(v22) = v3[8];
    v3 += 8;
    if ( (_WORD)a1 != (_WORD)v22 )
      goto LABEL_45;
  }
  return 2LL;
}
