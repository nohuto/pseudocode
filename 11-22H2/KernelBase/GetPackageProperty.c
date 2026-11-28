/*
 * XREFs of GetPackageProperty @ 0x18015F200
 * Callers:
 *     GetPackagePropertyString @ 0x18015F4E0 (GetPackagePropertyString.c)
 * Callees:
 *     sub_180014AD4 @ 0x180014AD4 (sub_180014AD4.c)
 *     sub_180014D78 @ 0x180014D78 (sub_180014D78.c)
 *     sub_18006EA98 @ 0x18006EA98 (sub_18006EA98.c)
 *     sub_18006EAB8 @ 0x18006EAB8 (sub_18006EAB8.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_18015EEC4 @ 0x18015EEC4 (sub_18015EEC4.c)
 */

__int64 __fastcall GetPackageProperty(__int64 a1, unsigned int a2, unsigned int *a3, char *a4)
{
  unsigned int v4; // edi
  unsigned int v7; // ebx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  __int64 v14; // r14
  int v15; // ecx
  unsigned int v16; // ebp
  size_t v17; // rbx
  const void *v18; // rax
  size_t v19; // r8
  int *v21; // rax
  __int64 v22; // r10
  __int64 v23; // r10
  __int64 v24; // r10
  __int64 v25; // rcx
  __int64 v26; // r10
  unsigned int v27; // edx
  unsigned int v28; // edx
  unsigned int v29; // edx
  unsigned int v30; // edx
  unsigned int v31; // edx
  unsigned int v32; // edx
  unsigned __int16 *v33; // rax
  unsigned int v34; // r8d
  unsigned __int16 *v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rcx
  int v38; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  if ( !a1 || !a3 || *a3 && !a4 )
    return 87LL;
  v7 = 8;
  if ( a2 > 8 )
  {
    v27 = a2 - 9;
    if ( !v27 )
    {
      v21 = (int *)(a1 + 12);
      goto LABEL_56;
    }
    v28 = v27 - 1;
    if ( !v28 )
    {
      v7 = *(unsigned __int16 *)(a1 + 4);
      v21 = (int *)(a1 + *(unsigned int *)(a1 + 8) + 8LL);
      goto LABEL_57;
    }
    v29 = v28 - 1;
    if ( v29 )
    {
      v30 = v29 - 1;
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( v31 )
        {
          v32 = v31 - 1;
          if ( v32 )
          {
            if ( v32 != 1 )
              return 87LL;
            v38 = sub_18015EEC4(a1);
            v21 = &v38;
            goto LABEL_56;
          }
          if ( *(_WORD *)(a1 + 6) )
          {
            v33 = (unsigned __int16 *)(a1 + *(unsigned __int16 *)(a1 + 6));
            if ( v33 )
            {
              v34 = v33[15];
              if ( (_WORD)v34 )
              {
                v21 = (int *)((char *)v33 + v33[13] + v33[14] + v33[12] + 32);
LABEL_43:
                v7 = v34;
                goto LABEL_57;
              }
LABEL_41:
              v21 = 0LL;
              goto LABEL_43;
            }
          }
        }
        else if ( *(_WORD *)(a1 + 6) )
        {
          v35 = (unsigned __int16 *)(a1 + *(unsigned __int16 *)(a1 + 6));
          if ( v35 )
          {
            v34 = v35[14];
            if ( (_WORD)v34 )
            {
              v21 = (int *)((char *)v35 + v35[13] + v35[12] + 32);
              goto LABEL_43;
            }
            goto LABEL_41;
          }
        }
      }
      else if ( *(_WORD *)(a1 + 6) )
      {
        v36 = a1 + *(unsigned __int16 *)(a1 + 6);
        if ( v36 )
        {
          if ( *(_WORD *)(v36 + 26) )
            v21 = (int *)(v36 + *(unsigned __int16 *)(v36 + 24) + 32LL);
          else
            v21 = 0LL;
          v7 = *(unsigned __int16 *)(v36 + 26);
          goto LABEL_57;
        }
      }
    }
    else if ( *(_WORD *)(a1 + 6) )
    {
      v37 = a1 + *(unsigned __int16 *)(a1 + 6);
      if ( v37 )
      {
        v7 = *(unsigned __int16 *)(v37 + 24);
        v25 = v37 + 32;
        goto LABEL_24;
      }
    }
    return 1168LL;
  }
  if ( a2 == 8 )
  {
    v21 = (int *)sub_180014D78(a1 + 8);
    v7 = *(unsigned __int16 *)(v26 + 38);
    goto LABEL_57;
  }
  v8 = a2 - 1;
  if ( !v8 )
  {
    v7 = *(unsigned __int16 *)(a1 + 28);
    v25 = a1 + 40;
LABEL_24:
    v21 = (int *)(v25 & -(__int64)((_WORD)v7 != 0));
    goto LABEL_57;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v21 = (int *)(a1 + 16);
    goto LABEL_57;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v21 = (int *)(a1 + 24);
LABEL_56:
    v7 = 4;
    goto LABEL_57;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          v14 = a1 + 8;
          v15 = *(unsigned __int16 *)(a1 + 28);
          v16 = v15 + *(unsigned __int16 *)(v14 + 22);
          if ( *a3 >= v16 )
          {
            v17 = (unsigned int)(v15 - 2);
            memcpy(a4, (const void *)((v14 + 32) & -(__int64)((_WORD)v15 != 0)), v17);
            *(_WORD *)&a4[v17] = 95;
            v18 = (const void *)sub_18006EA98(v14);
            memcpy(&a4[v17 + 2], v18, v19);
          }
          else
          {
            v4 = 122;
          }
          *a3 = v16;
          return v4;
        }
        return 87LL;
      }
      v21 = (int *)sub_18006EA98(a1 + 8);
      v7 = *(unsigned __int16 *)(v22 + 30);
    }
    else
    {
      v21 = (int *)sub_18006EAB8(a1 + 8);
      v7 = *(_DWORD *)(v23 + 32);
    }
  }
  else
  {
    v21 = (int *)sub_180014AD4(a1 + 8);
    v7 = *(unsigned __int16 *)(v24 + 36);
  }
LABEL_57:
  if ( *a3 >= v7 )
  {
    if ( v7 )
      memcpy(a4, v21, v7);
    *a3 = v7;
    return 0LL;
  }
  else
  {
    *a3 = v7;
    return 122LL;
  }
}
