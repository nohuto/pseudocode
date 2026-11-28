/*
 * XREFs of CleanLocaleName @ 0x1800E81E0
 * Callers:
 *     DeriveReadingLayout @ 0x1800E7C50 (DeriveReadingLayout.c)
 *     GetScriptName @ 0x1800E7D44 (GetScriptName.c)
 *     GetLanguageName @ 0x1800E7E18 (GetLanguageName.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800E7ECC (MakeConstructedLocaleFromHashNode.c)
 *     GetRegionName @ 0x1800E8128 (GetRegionName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CleanLocaleName(__int64 a1, __int16 *a2, int a3, int *a4, int *a5, int *a6, _DWORD *a7)
{
  __int16 *v7; // r10
  __int16 *v8; // r11
  int v9; // ebp
  int v10; // r13d
  int v11; // r12d
  int v12; // ebx
  int v13; // edi
  int v14; // esi
  int v15; // r9d
  unsigned __int64 v16; // rax
  int v17; // edx
  __int16 v19; // r8
  __int64 v20; // r14
  __int64 v21; // r15
  __int16 v22; // cx
  int v23; // ebx
  __int16 v24; // cx
  __int16 v25; // cx
  __int16 v26; // cx
  __int16 v27; // cx
  __int16 v28; // cx
  __int16 v29; // cx
  __int16 v30; // cx
  __int16 v31; // cx
  __int16 v32; // cx
  __int16 v33; // ax
  __int16 v34; // cx
  __int64 v35; // [rsp+0h] [rbp-58h]
  unsigned __int64 v36; // [rsp+68h] [rbp+10h]
  int v37; // [rsp+70h] [rbp+18h]

  v7 = a2;
  v8 = a2;
  LODWORD(v35) = 0;
  v9 = 0;
  v10 = 0;
  v37 = 0;
  v11 = 1;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = (unsigned __int64)&a2[a3];
  v17 = 0;
  v36 = v16;
  if ( (unsigned __int64)v7 >= v16 )
    return 0LL;
  v19 = 45;
  v20 = 0LL;
  v21 = a1 - (_QWORD)v8;
  while ( 1 )
  {
    v22 = *(__int16 *)((char *)v8 + v21);
    *v8 = v22;
    if ( v22 == 95 )
    {
      *v8 = 45;
    }
    else
    {
      v19 = v22;
      if ( v22 != 45 && v22 )
      {
        if ( (unsigned __int16)(v22 - 97) <= 0x19u || (unsigned __int16)(v22 - 65) <= 0x19u )
        {
          v16 = v36;
          v12 = 1;
        }
        else
        {
          v16 = v36;
          if ( (unsigned __int16)(v22 - 48) > 9u )
            v14 = 1;
          else
            v13 = 1;
        }
        goto LABEL_80;
      }
    }
    if ( v11 && v19 == 45 )
    {
      if ( v17 >= 2 )
        v35 = v20 >> 1;
      else
        v11 = 0;
    }
    if ( v15 )
    {
      if ( v9 <= 0 )
        goto LABEL_55;
      if ( v15 == 1 )
      {
        if ( v17 == 4 )
        {
          if ( !v12 || v13 )
            goto LABEL_55;
          v23 = v37;
          if ( !v14 )
            v10 = 4;
          goto LABEL_25;
        }
      }
      else if ( v15 != 2 || v10 <= 0 )
      {
        goto LABEL_55;
      }
      if ( v17 != 2 )
        goto LABEL_86;
      if ( !v12 )
        goto LABEL_55;
      if ( v13 )
      {
LABEL_86:
        if ( v17 != 3 || !v13 || v12 )
          goto LABEL_55;
      }
      v23 = v37;
      if ( !v14 )
        v23 = v17;
      v37 = v23;
    }
    else
    {
      if ( (unsigned int)(v17 - 2) > 1 || !v12 || v13 )
      {
        v16 = v36;
LABEL_55:
        v23 = v37;
        goto LABEL_25;
      }
      v23 = v37;
      v16 = v36;
      if ( !v14 )
        v9 = v17;
    }
LABEL_25:
    if ( !v19 )
      break;
    ++v15;
    v14 = 0;
    v17 = -1;
    v13 = 0;
    v12 = 0;
LABEL_80:
    ++v17;
    ++v8;
    v20 += 2LL;
    v19 = 45;
    if ( (unsigned __int64)v8 >= v16 )
      return 0LL;
  }
  *v8 = 0;
  if ( v9 > 0 )
  {
    v24 = *v7;
    if ( (unsigned __int16)(*v7 - 65) <= 0x19u )
      v24 += 32;
    *v7 = v24;
    v25 = v7[1];
    if ( (unsigned __int16)(v25 - 65) <= 0x19u )
      v25 += 32;
    v7[1] = v25;
    if ( v9 == 3 )
    {
      v31 = v7[2] + 32;
      if ( (unsigned __int16)(v7[2] - 65) > 0x19u )
        v31 = v7[2];
      v7[2] = v31;
    }
    v7 += v9 + 1;
  }
  if ( v10 > 0 )
  {
    v26 = *v7;
    if ( (unsigned __int16)(*v7 - 97) <= 0x19u )
      v26 -= 32;
    *v7 = v26;
    v27 = v7[1];
    if ( (unsigned __int16)(v27 - 65) <= 0x19u )
      v27 += 32;
    v7[1] = v27;
    v28 = v7[2];
    if ( (unsigned __int16)(v28 - 65) <= 0x19u )
      v28 += 32;
    v7[2] = v28;
    v29 = v7[3];
    if ( (unsigned __int16)(v29 - 65) <= 0x19u )
      v29 += 32;
    v7[3] = v29;
    v7 += v10 + 1;
  }
  if ( v23 == 2 )
  {
    v32 = *v7 - 32;
    v33 = v7[1];
    if ( (unsigned __int16)(*v7 - 97) > 0x19u )
      v32 = *v7;
    *v7 = v32;
    v34 = v7[1] - 32;
    if ( (unsigned __int16)(v33 - 97) > 0x19u )
      v34 = v7[1];
    v7[1] = v34;
    v7 += 3;
  }
  if ( v9 > 0 )
  {
    while ( (unsigned __int64)v7 < v36 )
    {
      v30 = *v7;
      if ( !*v7 )
        break;
      if ( (unsigned __int16)(v30 - 65) <= 0x19u )
        v30 += 32;
      *v7++ = v30;
    }
  }
  if ( a4 )
    *a4 = v9;
  if ( a5 )
    *a5 = v10;
  if ( a6 )
    *a6 = v23;
  if ( a7 )
    *a7 = v35;
  return 1LL;
}
