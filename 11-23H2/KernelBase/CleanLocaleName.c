/*
 * XREFs of CleanLocaleName @ 0x180081E34
 * Callers:
 *     GetRegionName @ 0x180081C70 (GetRegionName.c)
 *     CopyLocaleNames @ 0x180081D08 (CopyLocaleNames.c)
 *     DeriveReadingLayout @ 0x1801364D8 (DeriveReadingLayout.c)
 *     GetLanguageName @ 0x180136EE8 (GetLanguageName.c)
 *     GetScriptName @ 0x1801370A0 (GetScriptName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CleanLocaleName(__int64 a1, __int16 *a2, int a3, int *a4, int *a5, int *a6, _DWORD *a7)
{
  __int64 v7; // r12
  __int16 *v8; // r10
  int v9; // r11d
  int v10; // r13d
  __int16 *v11; // r15
  int v12; // ebp
  int v13; // ebx
  int v14; // edi
  int v15; // esi
  int v16; // r8d
  int v17; // r14d
  __int64 v18; // rcx
  __int16 v19; // cx
  __int16 v20; // r9
  __int16 v21; // cx
  __int16 v22; // ax
  __int16 v23; // cx
  __int16 v24; // cx
  __int16 v25; // cx
  __int16 v27; // cx
  __int16 v28; // ax
  __int16 v29; // cx
  bool v30; // cc
  __int16 v31; // ax
  __int16 v32; // cx
  __int16 v33; // ax
  __int16 v34; // cx
  __int16 v35; // cx
  __int16 v36; // ax
  __int16 v37; // cx
  __int64 v38; // [rsp+48h] [rbp+8h]
  __int64 v39; // [rsp+50h] [rbp+10h]
  int v40; // [rsp+58h] [rbp+18h]

  v7 = 0LL;
  v40 = 1;
  v8 = a2;
  LODWORD(v39) = 0;
  v9 = 0;
  v10 = 0;
  v11 = &a2[a3];
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  if ( a2 < v11 )
  {
    v18 = a1 - (_QWORD)a2;
    v38 = v18;
    while ( 1 )
    {
      v19 = *(__int16 *)((char *)a2 + v18);
      *a2 = v19;
      if ( v19 == 95 )
      {
        *a2 = 45;
        v20 = 45;
      }
      else
      {
        v20 = v19;
        if ( v19 != 45 && v19 )
        {
          if ( (unsigned __int16)(v19 - 97) > 0x19u && (unsigned __int16)(v19 - 65) > 0x19u )
          {
            if ( (unsigned __int16)(v19 - 48) > 9u )
              v15 = 1;
            else
              v14 = 1;
          }
          else
          {
            v13 = 1;
          }
          goto LABEL_9;
        }
      }
      if ( v20 == 45 && v40 )
      {
        if ( v16 >= 2 )
          v39 = v7 >> 1;
        else
          v40 = 0;
      }
      if ( !v17 )
      {
        if ( (unsigned int)(v16 - 2) <= 1 && v13 && !v14 && !v15 )
          v9 = v16;
        goto LABEL_18;
      }
      if ( v9 > 0 )
      {
        if ( v17 == 1 )
        {
          if ( v16 == 4 )
          {
            if ( v13 && !v14 && !v15 )
              v10 = 4;
            goto LABEL_18;
          }
        }
        else if ( v17 != 2 || v10 <= 0 )
        {
          goto LABEL_18;
        }
        if ( v16 == 2 )
        {
          if ( !v13 )
            goto LABEL_18;
          if ( !v14 )
            goto LABEL_72;
        }
        if ( v16 == 3 && v14 && !v13 )
        {
LABEL_72:
          if ( !v15 )
            v12 = v16;
        }
      }
LABEL_18:
      if ( !v20 )
      {
        LODWORD(v7) = v39;
        goto LABEL_20;
      }
      ++v17;
      v15 = 0;
      v16 = -1;
      v14 = 0;
      v13 = 0;
LABEL_9:
      v18 = v38;
      ++v16;
      ++a2;
      v7 += 2LL;
      if ( a2 >= v11 )
      {
        LODWORD(v7) = v39;
        goto LABEL_77;
      }
    }
  }
  v20 = 1;
LABEL_77:
  if ( v20 )
    return 0LL;
LABEL_20:
  if ( a2 >= v11 )
    return 0LL;
  *a2 = 0;
  if ( v9 > 0 )
  {
    v21 = *v8 + 32;
    v22 = v8[1];
    if ( (unsigned __int16)(*v8 - 65) > 0x19u )
      v21 = *v8;
    *v8 = v21;
    v23 = v8[1] + 32;
    if ( (unsigned __int16)(v22 - 65) > 0x19u )
      v23 = v8[1];
    v8[1] = v23;
    if ( v9 == 3 )
    {
      v24 = v8[2] + 32;
      if ( (unsigned __int16)(v8[2] - 65) > 0x19u )
        v24 = v8[2];
      v8[2] = v24;
    }
    v8 += v9 + 1;
  }
  if ( v10 > 0 )
  {
    v27 = *v8 - 32;
    v28 = v8[1];
    if ( (unsigned __int16)(*v8 - 97) > 0x19u )
      v27 = *v8;
    *v8 = v27;
    v29 = v8[1] + 32;
    v30 = (unsigned __int16)(v28 - 65) <= 0x19u;
    v31 = v8[2];
    if ( !v30 )
      v29 = v8[1];
    v8[1] = v29;
    v32 = v8[2] + 32;
    v30 = (unsigned __int16)(v31 - 65) <= 0x19u;
    v33 = v8[3];
    if ( !v30 )
      v32 = v8[2];
    v8[2] = v32;
    v34 = v8[3] + 32;
    if ( (unsigned __int16)(v33 - 65) > 0x19u )
      v34 = v8[3];
    v8[3] = v34;
    v8 += v10 + 1;
  }
  if ( v12 == 2 )
  {
    v35 = *v8 - 32;
    v36 = v8[1];
    if ( (unsigned __int16)(*v8 - 97) > 0x19u )
      v35 = *v8;
    *v8 = v35;
    v37 = v8[1] - 32;
    if ( (unsigned __int16)(v36 - 97) > 0x19u )
      v37 = v8[1];
    v8[1] = v37;
    v8 += 3;
  }
  if ( v9 > 0 )
  {
    while ( v8 < v11 && *v8 )
    {
      v25 = *v8 + 32;
      if ( (unsigned __int16)(*v8 - 65) > 0x19u )
        v25 = *v8;
      *v8++ = v25;
    }
  }
  if ( a4 )
    *a4 = v9;
  if ( a5 )
    *a5 = v10;
  if ( a6 )
    *a6 = v12;
  if ( a7 )
    *a7 = v7;
  return 1LL;
}
