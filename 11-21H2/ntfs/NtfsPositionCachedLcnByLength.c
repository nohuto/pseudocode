/*
 * XREFs of NtfsPositionCachedLcnByLength @ 0x1C014C9F0
 * Callers:
 *     NtfsGrowLengthInCachedLcn @ 0x1C0140B48 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C014BCC0 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C014C80C (NtfsGetCachedLengthInsertionPoint.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x1C014C8D4 (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsScanEntireBitmap @ 0x1C0193F10 (NtfsScanEntireBitmap.c)
 *     NtfsLookupCachedLcnByLength @ 0x1C01FCB68 (NtfsLookupCachedLcnByLength.c)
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
  __int64 v6; // r15
  unsigned __int16 *v8; // rax
  _QWORD *v9; // r14
  char v10; // si
  __int16 v11; // cx
  unsigned __int16 v12; // r11
  unsigned __int16 v13; // r13
  unsigned __int16 v14; // bx
  unsigned __int16 v15; // r9
  __int64 v16; // rdi
  __int64 v17; // r10
  unsigned int v18; // r8d
  __int64 v19; // rcx
  __int64 v20; // rax
  __int16 v21; // r14
  __int64 v22; // r15
  char v23; // r12
  unsigned __int16 *v24; // r10
  __int16 v25; // di
  unsigned __int16 v26; // dx
  unsigned int v27; // ecx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdi
  __int64 v32; // rax
  char result; // al
  __int64 v34; // r10
  unsigned __int16 v35; // ax
  int v36; // eax
  __int64 v37; // [rsp+0h] [rbp-58h]
  __int16 v38; // [rsp+60h] [rbp+8h]

  v6 = a2;
  v8 = a4;
  v9 = a3;
  v10 = 0;
  v11 = 0;
LABEL_2:
  v12 = *(_WORD *)(a1 + 60);
  v13 = -1;
  v14 = -1;
  v15 = 0;
  if ( !v8 )
    goto LABEL_3;
  v35 = *v8;
  if ( !a5 )
  {
    v12 = v35 + 1;
    v35 = *(_WORD *)(a1 + 62);
    if ( v12 <= v35 )
      goto LABEL_3;
    v12 = *(_WORD *)(a1 + 62);
  }
  v15 = v35;
LABEL_3:
  while ( v15 != v12 )
  {
    v16 = *(_QWORD *)(a1 + 16);
    v17 = *(_QWORD *)(a1 + 8);
    v38 = v11 + 1;
    v18 = (v15 + (unsigned int)v12) >> 1;
    v37 = v16;
    v19 = *(unsigned __int16 *)(v16 + 2LL * (unsigned __int16)v18);
    if ( (_WORD)v19 != 0xFFFF )
    {
      v20 = *(_QWORD *)(v17 + 24 * v19 + 8);
      if ( v6 < v20 )
      {
        v12 = (v15 + (unsigned int)v12) >> 1;
        goto LABEL_7;
      }
      if ( v6 > v20 )
        goto LABEL_35;
      if ( !v9 )
        goto LABEL_65;
      v29 = *(_QWORD *)(v17 + 24 * v19);
      if ( *v9 >= v29 )
      {
        if ( *v9 < v29 + v20 )
        {
LABEL_65:
          v15 = (v15 + (unsigned int)v12) >> 1;
          goto LABEL_66;
        }
        v15 = v18 + 1;
        v14 = v18;
      }
      else
      {
        v12 = (v15 + (unsigned int)v12) >> 1;
        if ( (_WORD)v18 == v14 )
          LOWORD(v18) = v13;
        v13 = v18;
      }
      goto LABEL_7;
    }
    v21 = *(_WORD *)(a1 + 66);
    v22 = *(_QWORD *)(a1 + 40);
    v23 = 0;
    v24 = 0LL;
    if ( v21 )
    {
      v25 = v21 - 1;
      v26 = v21 - 1;
      while ( 1 )
      {
        while ( 1 )
        {
          v27 = (v26 + (unsigned int)(unsigned __int16)v24) >> 1;
          if ( (unsigned __int16)v18 >= *(_WORD *)(v22 + 4LL * (unsigned __int16)v27) )
            break;
          if ( (_WORD)v24 == v26 )
            goto LABEL_13;
          v26 = (v26 + (unsigned int)(unsigned __int16)v24) >> 1;
        }
        if ( (unsigned __int16)v18 <= *(_WORD *)(v22 + 4LL * (unsigned __int16)v27 + 2) )
          break;
        LOWORD(v24) = v27 + 1;
        if ( (unsigned __int16)(v27 + 1) > v26 )
          goto LABEL_13;
      }
      LOWORD(v24) = (v26 + (unsigned int)(unsigned __int16)v24) >> 1;
      v23 = 1;
LABEL_13:
      if ( (_WORD)v24 != v21 )
      {
        if ( !(_WORD)v24 || v23 )
          goto LABEL_16;
        v25 = (_WORD)v24 - 1;
        v36 = *(unsigned __int16 *)(v22 + 4LL * (unsigned __int16)v24 - 2);
        if ( (unsigned __int16)v18 > (unsigned __int16)v36
          && (unsigned __int16)(*(_WORD *)(v22 + 4LL * (unsigned __int16)v24) - v18) <= (unsigned __int16)v18 - v36 )
        {
          v25 = (__int16)v24;
        }
      }
      LOWORD(v24) = v25;
LABEL_16:
      v16 = v37;
      v24 = (unsigned __int16 *)(v22 + 4LL * (unsigned __int16)v24);
    }
    v18 = v24[1];
    v28 = *v24;
    if ( v18 + 1 >= *(unsigned __int16 *)(a1 + 62) )
    {
      v12 = *v24;
      goto LABEL_20;
    }
    if ( !(_WORD)v28 )
    {
      v15 = v18 + 1;
LABEL_20:
      v6 = a2;
LABEL_21:
      v9 = a3;
      goto LABEL_7;
    }
    v30 = *(unsigned __int16 *)(v16 + 2 * v28 - 2);
    if ( (_WORD)v30 == 0xFFFF )
    {
      LOWORD(v28) = v28 - 1;
      *v24 = v28;
      if ( (_WORD)v28 )
      {
        v9 = a3;
        v6 = a2;
        v8 = a4;
        v11 = v38;
        goto LABEL_2;
      }
    }
    v31 = *(_QWORD *)(a1 + 8);
    v6 = a2;
    v32 = *(_QWORD *)(v31 + 24 * v30 + 8);
    if ( a2 < v32 )
    {
      v12 = v28;
      goto LABEL_21;
    }
    v9 = a3;
    if ( a2 > v32 )
      goto LABEL_35;
    if ( !a3 )
    {
      v15 = v28 - 1;
      goto LABEL_66;
    }
    v34 = *(_QWORD *)(v31 + 24 * v30);
    if ( *a3 >= v34 )
    {
      v14 = v28 - 1;
      if ( *a3 < v34 + v32 )
      {
        v15 = v28 - 1;
LABEL_66:
        v10 = 1;
        goto LABEL_37;
      }
LABEL_35:
      v15 = v18 + 1;
      goto LABEL_7;
    }
    v12 = v28;
LABEL_7:
    v11 = v38;
  }
  if ( v14 != v13 )
  {
    v10 = 1;
    if ( v9 )
    {
      v15 = v14;
      if ( v13 != 0xFFFF )
      {
        v15 = v13;
        if ( v14 != 0xFFFF
          && *v9
           - v6
           - *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 2LL * v14)) < *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 2LL * v13)) - *v9 )
        {
          v15 = v14;
        }
      }
    }
  }
LABEL_37:
  result = v10;
  *a6 = v15;
  return result;
}
