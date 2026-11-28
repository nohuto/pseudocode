/*
 * XREFs of NtfsPositionCachedLcnByLength @ 0x1C01524CC
 * Callers:
 *     NtfsShrinkLengthInCachedLcn @ 0x1C015202C (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x1C01523AC (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C01527DC (NtfsGrowLengthInCachedLcn.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C01533F4 (NtfsGetCachedLengthInsertionPoint.c)
 *     NtfsScanEntireBitmap @ 0x1C0193424 (NtfsScanEntireBitmap.c)
 *     NtfsLookupCachedLcnByLength @ 0x1C02060AC (NtfsLookupCachedLcnByLength.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsPositionCachedLcnByLength(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int16 *a4,
        char a5,
        unsigned __int16 *a6)
{
  unsigned __int16 *v7; // rax
  _QWORD *v8; // r14
  __int64 v9; // r15
  char v10; // si
  unsigned __int16 v11; // r11
  unsigned __int16 v12; // r13
  unsigned __int16 v13; // bx
  unsigned __int16 v14; // r9
  __int64 v15; // rdi
  __int64 v16; // r10
  unsigned int v17; // r8d
  __int64 v18; // rcx
  __int64 v19; // rax
  __int16 v20; // r14
  __int64 v21; // r15
  char v22; // r12
  unsigned __int16 *v23; // r10
  __int16 v24; // di
  unsigned __int16 v25; // dx
  unsigned int v26; // ecx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdi
  __int64 v30; // rax
  __int64 v31; // rdx
  char result; // al
  __int64 v33; // r10
  unsigned __int16 v34; // ax
  int v35; // eax
  __int64 v36; // [rsp+48h] [rbp+8h]

  v7 = a4;
  v8 = a3;
  v9 = a2;
  v10 = 0;
LABEL_2:
  v11 = *(_WORD *)(a1 + 60);
  v12 = -1;
  v13 = -1;
  v14 = 0;
  if ( !v7 )
    goto LABEL_3;
  v34 = *v7;
  if ( !a5 )
  {
    v11 = v34 + 1;
    v34 = *(_WORD *)(a1 + 62);
    if ( v11 <= v34 )
      goto LABEL_3;
    v11 = *(_WORD *)(a1 + 62);
  }
  v14 = v34;
LABEL_3:
  while ( v14 != v11 )
  {
    v15 = *(_QWORD *)(a1 + 16);
    v16 = *(_QWORD *)(a1 + 8);
    v36 = v15;
    v17 = (v14 + (unsigned int)v11) >> 1;
    v18 = *(unsigned __int16 *)(v15 + 2LL * (unsigned __int16)v17);
    if ( (_WORD)v18 == 0xFFFF )
    {
      v20 = *(_WORD *)(a1 + 66);
      v21 = *(_QWORD *)(a1 + 40);
      v22 = 0;
      v23 = 0LL;
      if ( v20 )
      {
        v24 = v20 - 1;
        v25 = v20 - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v26 = (v25 + (unsigned int)(unsigned __int16)v23) >> 1;
            if ( (unsigned __int16)v17 >= *(_WORD *)(v21 + 4LL * (unsigned __int16)v26) )
              break;
            if ( (_WORD)v23 == v25 )
              goto LABEL_12;
            v25 = (v25 + (unsigned int)(unsigned __int16)v23) >> 1;
          }
          if ( (unsigned __int16)v17 <= *(_WORD *)(v21 + 4LL * (unsigned __int16)v26 + 2) )
            break;
          LOWORD(v23) = v26 + 1;
          if ( (unsigned __int16)(v26 + 1) > v25 )
            goto LABEL_12;
        }
        LOWORD(v23) = (v25 + (unsigned int)(unsigned __int16)v23) >> 1;
        v22 = 1;
LABEL_12:
        if ( (_WORD)v23 != v20 )
        {
          if ( !(_WORD)v23 || v22 )
            goto LABEL_15;
          v24 = (_WORD)v23 - 1;
          v35 = *(unsigned __int16 *)(v21 + 4LL * (unsigned __int16)v23 - 2);
          if ( (unsigned __int16)v17 > (unsigned __int16)v35
            && (unsigned __int16)(*(_WORD *)(v21 + 4LL * (unsigned __int16)v23) - v17) <= (unsigned __int16)v17 - v35 )
          {
            v24 = (__int16)v23;
          }
        }
        LOWORD(v23) = v24;
LABEL_15:
        v15 = v36;
        v23 = (unsigned __int16 *)(v21 + 4LL * (unsigned __int16)v23);
      }
      v17 = v23[1];
      v27 = *v23;
      if ( v17 + 1 >= *(unsigned __int16 *)(a1 + 62) )
      {
        v11 = *v23;
LABEL_36:
        v8 = a3;
        v9 = a2;
      }
      else
      {
        if ( !(_WORD)v27 )
        {
          v14 = v17 + 1;
          goto LABEL_36;
        }
        v28 = *(unsigned __int16 *)(v15 + 2 * v27 - 2);
        if ( (_WORD)v28 == 0xFFFF )
        {
          LOWORD(v27) = v27 - 1;
          *v23 = v27;
          if ( (_WORD)v27 )
          {
            v8 = a3;
            v9 = a2;
            v7 = a4;
            goto LABEL_2;
          }
        }
        v29 = *(_QWORD *)(a1 + 8);
        v9 = a2;
        v30 = *(_QWORD *)(v29 + 24 * v28 + 8);
        if ( a2 < v30 )
        {
          v11 = v27;
LABEL_22:
          v8 = a3;
        }
        else
        {
          if ( a2 > v30 )
          {
            v14 = v17 + 1;
            goto LABEL_22;
          }
          v8 = a3;
          if ( !a3 )
          {
            v14 = v27 - 1;
            goto LABEL_66;
          }
          v33 = *(_QWORD *)(v29 + 24 * v28);
          if ( *a3 >= v33 )
          {
            v13 = v27 - 1;
            if ( *a3 < v33 + v30 )
            {
              v14 = v27 - 1;
              goto LABEL_66;
            }
LABEL_39:
            v14 = v17 + 1;
          }
          else
          {
            v11 = v27;
          }
        }
      }
    }
    else
    {
      v19 = *(_QWORD *)(v16 + 24 * v18 + 8);
      if ( v9 >= v19 )
      {
        if ( v9 > v19 )
          goto LABEL_39;
        if ( !v8 )
          goto LABEL_56;
        v31 = *(_QWORD *)(v16 + 24 * v18);
        if ( *v8 >= v31 )
        {
          if ( *v8 < v31 + v19 )
          {
LABEL_56:
            v14 = (v14 + (unsigned int)v11) >> 1;
LABEL_66:
            v10 = 1;
            goto LABEL_34;
          }
          v14 = v17 + 1;
          v13 = v17;
        }
        else
        {
          v11 = (v14 + (unsigned int)v11) >> 1;
          if ( (_WORD)v17 == v13 )
            LOWORD(v17) = v12;
          v12 = v17;
        }
      }
      else
      {
        v11 = (v14 + (unsigned int)v11) >> 1;
      }
    }
  }
  if ( v13 != v12 )
  {
    v10 = 1;
    if ( v8 )
    {
      v14 = v13;
      if ( v12 != 0xFFFF )
      {
        v14 = v12;
        if ( v13 != 0xFFFF
          && *v8
           - v9
           - *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 2LL * v13)) < *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 2LL * v12)) - *v8 )
        {
          v14 = v13;
        }
      }
    }
  }
LABEL_34:
  result = v10;
  *a6 = v14;
  return result;
}
