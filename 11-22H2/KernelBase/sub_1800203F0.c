/*
 * XREFs of sub_1800203F0 @ 0x1800203F0
 * Callers:
 *     sub_18001F3C0 @ 0x18001F3C0 (sub_18001F3C0.c)
 *     sub_18001F460 @ 0x18001F460 (sub_18001F460.c)
 *     PackageFamilyNameFromId_0 @ 0x18001F530 (PackageFamilyNameFromId_0.c)
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 * Callees:
 *     sub_1800207BC @ 0x1800207BC (sub_1800207BC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800338D8 @ 0x1800338D8 (sub_1800338D8.c)
 */

__int64 __fastcall sub_1800203F0(unsigned __int16 *a1, int a2, char *a3, int a4, int a5)
{
  unsigned __int64 v5; // rdi
  char *v6; // r11
  unsigned __int16 *v8; // rbx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // r15
  signed __int64 v13; // rbx
  __int64 v14; // rcx
  unsigned __int16 v15; // di
  int v16; // ebp
  int v17; // eax
  int v18; // ecx
  int v19; // ecx
  __int64 result; // rax
  __int64 v21; // rcx
  unsigned __int16 v22; // di
  __int64 v23; // rcx
  unsigned __int16 v24; // di
  __int64 v25; // rcx
  unsigned __int16 v26; // di
  __int64 v27; // rcx
  unsigned __int16 v28; // di
  __int64 v29; // rcx
  unsigned __int16 v30; // di
  __int64 v31; // rcx
  unsigned __int16 v32; // di
  __int64 v33; // rcx
  unsigned __int16 v34; // di
  __int64 v35; // rcx
  unsigned __int16 v36; // di
  unsigned __int64 v37; // r15
  signed __int64 v38; // rbx
  int v39; // eax
  unsigned int v40; // edx
  _QWORD v41[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = a4;
  v6 = a3;
  v8 = a1;
  if ( a2 < 0 )
  {
    if ( a2 != -1 )
      goto LABEL_70;
    v9 = a4 + 1;
    if ( (int)sub_1800207BC(a1, v9, v41) >= 0 )
      v9 = v41[0];
  }
  else
  {
    v9 = a2;
  }
  if ( (v5 & 0x80000000) == 0LL )
  {
    v10 = v5;
    goto LABEL_5;
  }
  if ( (_DWORD)v5 != -1 )
  {
LABEL_70:
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v39 = a2 + 1;
  v10 = a2 + 1;
  if ( (int)sub_1800207BC(v6, v39, v41) >= 0 )
    v10 = v41[0];
LABEL_5:
  v11 = v9;
  if ( v9 > v10 )
    v11 = v10;
  if ( a5 )
  {
    for ( ; v11 >= 8; v6 += 16 )
    {
      v21 = *v8;
      v22 = *(_WORD *)v6;
      if ( (_WORD)v21 != *(_WORD *)v6 )
      {
        v16 = (unsigned __int16)sub_1800338D8(v21);
        LOWORD(v17) = sub_1800338D8(v22);
        if ( (_WORD)v16 != (_WORD)v17 )
          goto LABEL_13;
      }
      v23 = v8[1];
      v24 = *((_WORD *)v6 + 1);
      if ( (_WORD)v23 != v24 )
      {
        v16 = (unsigned __int16)sub_1800338D8(v23);
        LOWORD(v17) = sub_1800338D8(v24);
        if ( (_WORD)v16 != (_WORD)v17 )
          goto LABEL_13;
      }
      v25 = v8[2];
      v26 = *((_WORD *)v6 + 2);
      if ( (_WORD)v25 != v26 )
      {
        v16 = (unsigned __int16)sub_1800338D8(v25);
        LOWORD(v17) = sub_1800338D8(v26);
        if ( (_WORD)v16 != (_WORD)v17 )
          goto LABEL_13;
      }
      v27 = v8[3];
      v28 = *((_WORD *)v6 + 3);
      if ( (_WORD)v27 != v28 )
      {
        v16 = (unsigned __int16)sub_1800338D8(v27);
        LOWORD(v17) = sub_1800338D8(v28);
        if ( (_WORD)v16 != (_WORD)v17 )
          goto LABEL_13;
      }
      v29 = v8[4];
      v30 = *((_WORD *)v6 + 4);
      if ( (_WORD)v29 != v30 )
      {
        v16 = (unsigned __int16)sub_1800338D8(v29);
        LOWORD(v17) = sub_1800338D8(v30);
        if ( (_WORD)v16 != (_WORD)v17 )
          goto LABEL_13;
      }
      v31 = v8[5];
      v32 = *((_WORD *)v6 + 5);
      if ( (_WORD)v31 != v32 )
      {
        v16 = (unsigned __int16)sub_1800338D8(v31);
        LOWORD(v17) = sub_1800338D8(v32);
        if ( (_WORD)v16 != (_WORD)v17 )
          goto LABEL_13;
      }
      v33 = v8[6];
      v34 = *((_WORD *)v6 + 6);
      if ( (_WORD)v33 != v34 )
      {
        v16 = (unsigned __int16)sub_1800338D8(v33);
        LOWORD(v17) = sub_1800338D8(v34);
        if ( (_WORD)v16 != (_WORD)v17 )
          goto LABEL_13;
      }
      v35 = v8[7];
      v36 = *((_WORD *)v6 + 7);
      if ( (_WORD)v35 != v36 )
      {
        v16 = (unsigned __int16)sub_1800338D8(v35);
        LOWORD(v17) = sub_1800338D8(v36);
        if ( (_WORD)v16 != (_WORD)v17 )
          goto LABEL_13;
      }
      v11 -= 8LL;
      v8 += 8;
    }
    v12 = 0LL;
    if ( v11 )
    {
      v13 = (char *)v8 - v6;
      while ( 1 )
      {
        v14 = *(unsigned __int16 *)&v6[v13];
        v15 = *(_WORD *)v6;
        if ( (_WORD)v14 != *(_WORD *)v6 )
        {
          v16 = (unsigned __int16)sub_1800338D8(v14);
          LOWORD(v17) = sub_1800338D8(v15);
          if ( (_WORD)v16 != (_WORD)v17 )
            break;
        }
        ++v12;
        v6 += 2;
        if ( v12 >= v11 )
          goto LABEL_18;
      }
LABEL_13:
      v17 = (unsigned __int16)v17;
      v18 = v16;
LABEL_14:
      v19 = v18 - v17;
      result = 3LL;
      if ( v19 <= 0 )
        return 1LL;
      return result;
    }
  }
  else
  {
    for ( ; v11 >= 8; v6 += 16 )
    {
      v18 = *v8;
      v17 = *(unsigned __int16 *)v6;
      if ( (_WORD)v18 != (_WORD)v17 )
        goto LABEL_14;
      v18 = v8[1];
      v17 = *((unsigned __int16 *)v6 + 1);
      if ( (_WORD)v18 != (_WORD)v17 )
        goto LABEL_14;
      v18 = v8[2];
      v17 = *((unsigned __int16 *)v6 + 2);
      if ( (_WORD)v18 != (_WORD)v17 )
        goto LABEL_14;
      v18 = v8[3];
      v17 = *((unsigned __int16 *)v6 + 3);
      if ( (_WORD)v18 != (_WORD)v17 )
        goto LABEL_14;
      v18 = v8[4];
      v17 = *((unsigned __int16 *)v6 + 4);
      if ( (_WORD)v18 != (_WORD)v17 )
        goto LABEL_14;
      v18 = v8[5];
      v17 = *((unsigned __int16 *)v6 + 5);
      if ( (_WORD)v18 != (_WORD)v17 )
        goto LABEL_14;
      v18 = v8[6];
      v17 = *((unsigned __int16 *)v6 + 6);
      if ( (_WORD)v18 != (_WORD)v17 )
        goto LABEL_14;
      v18 = v8[7];
      v17 = *((unsigned __int16 *)v6 + 7);
      if ( (_WORD)v18 != (_WORD)v17 )
        goto LABEL_14;
      v11 -= 8LL;
      v8 += 8;
    }
    v37 = 0LL;
    if ( v11 )
    {
      v38 = (char *)v8 - v6;
      do
      {
        v18 = *(unsigned __int16 *)&v6[v38];
        v17 = *(unsigned __int16 *)v6;
        if ( (_WORD)v18 != (_WORD)v17 )
          goto LABEL_14;
        ++v37;
        v6 += 2;
      }
      while ( v37 < v11 );
    }
  }
LABEL_18:
  if ( v9 == v10 )
    return 2LL;
  v40 = 1;
  if ( v9 > v10 )
    return 3;
  return v40;
}
