/*
 * XREFs of NtfsLookupCachedLcn @ 0x1C0140844
 * Callers:
 *     NtfsInsertCachedRunInTier @ 0x1C001D6AC (NtfsInsertCachedRunInTier.c)
 *     NtfsRemoveCachedLcn @ 0x1C001D724 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C001D8E4 (NtfsInsertCachedLcn.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C0026D64 (NtfsLookupCachedLcnInTier.c)
 * Callees:
 *     NtfsGetDelWindow @ 0x1C0140A30 (NtfsGetDelWindow.c)
 */

char __fastcall NtfsLookupCachedLcn(__int64 a1, __int64 a2, __int64 a3, char a4, _QWORD *a5, _QWORD *a6, _WORD *a7)
{
  unsigned __int16 v7; // r11
  unsigned __int16 v11; // r10
  __int64 v12; // r12
  unsigned int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rax
  int v16; // r9d
  char result; // al
  __int16 v18; // r14
  char v19; // r15
  __int64 v20; // rdi
  unsigned __int16 *v21; // rax
  unsigned __int16 v22; // r8
  unsigned __int16 v23; // r9
  unsigned int v24; // edx
  int v25; // r9d
  __int64 v26; // r8
  __int64 v27; // rdx
  unsigned __int16 v28; // r9
  unsigned __int16 v29; // r9
  int v30; // eax
  unsigned __int16 v31; // ax

  v7 = *(_WORD *)(a2 + 60);
  v11 = 0;
  if ( v7 )
  {
    v12 = *(_QWORD *)(a2 + 8);
    while ( 1 )
    {
      v13 = (v11 + (unsigned int)v7) >> 1;
      v14 = *(_QWORD *)(v12 + 24LL * (unsigned __int16)v13 + 8);
      if ( v14 )
      {
        v15 = *(_QWORD *)(v12 + 24LL * (unsigned __int16)v13);
        if ( a3 < v15 )
        {
          v7 = (v11 + (unsigned int)v7) >> 1;
        }
        else
        {
          if ( a3 < v14 + v15 )
          {
            LOWORD(v16) = (v11 + (unsigned int)v7) >> 1;
            *a5 = *(_QWORD *)(v12 + 24LL * (unsigned __int16)v13);
            *a6 = *(_QWORD *)(v12 + 24LL * (unsigned __int16)v13 + 8);
            result = 1;
            goto LABEL_10;
          }
          v11 = v13 + 1;
        }
      }
      else
      {
        v18 = *(_WORD *)(a2 + 64);
        v19 = 0;
        v20 = *(_QWORD *)(a2 + 32);
        v21 = 0LL;
        if ( v18 )
        {
          v22 = 0;
          v23 = v18 - 1;
          while ( 1 )
          {
            while ( 1 )
            {
              v24 = (v23 + (unsigned int)v22) >> 1;
              if ( (unsigned __int16)v13 >= *(_WORD *)(v20 + 4LL * (unsigned __int16)v24) )
                break;
              if ( v22 == v23 )
                goto LABEL_18;
              v23 = (v23 + (unsigned int)v22) >> 1;
            }
            v22 = (v23 + (unsigned int)v22) >> 1;
            if ( (unsigned __int16)v13 <= *(_WORD *)(v20 + 4LL * (unsigned __int16)v24 + 2) )
              break;
            v22 = v24 + 1;
            if ( (unsigned __int16)(v24 + 1) > v23 )
              goto LABEL_18;
          }
          v19 = 1;
LABEL_18:
          if ( v22 == v18 )
          {
            v22 = v18 - 1;
          }
          else if ( v22 && !v19 )
          {
            v29 = v22 - 1;
            v30 = *(unsigned __int16 *)(v20 + 4LL * v22 - 2);
            if ( (unsigned __int16)v13 > (unsigned __int16)v30
              && (unsigned __int16)(*(_WORD *)(v20 + 4LL * v22) - v13) <= (unsigned __int16)v13 - v30 )
            {
              v29 = v22;
            }
            v22 = v29;
          }
          v21 = (unsigned __int16 *)(v20 + 4LL * v22);
        }
        v25 = v21[1];
        v26 = *v21;
        if ( v25 + 1 < (unsigned int)*(unsigned __int16 *)(a2 + 62) )
        {
          if ( (_WORD)v26 )
          {
            v27 = *(_QWORD *)(v12 + 24 * v26 - 24) + *(_QWORD *)(v12 + 24 * v26 - 16);
            if ( a3 < v27 )
              v7 = *v21;
            v28 = v25 + 1;
            if ( a3 >= v27 )
              v11 = v28;
          }
          else
          {
            v11 = v25 + 1;
          }
        }
        else
        {
          v7 = *v21;
        }
      }
      if ( v11 == v7 )
      {
        v16 = v11;
        goto LABEL_9;
      }
    }
  }
  v16 = 0;
  v11 = 0;
LABEL_9:
  result = 0;
  if ( a4 )
  {
    *a5 = a3;
    v31 = *(_WORD *)(a2 + 62);
    if ( v11 < v31 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * v11 + 8) )
        goto LABEL_50;
      LOBYTE(v16) = 1;
      LOWORD(v16) = *(_WORD *)(NtfsGetDelWindow(a2, v11, v11, v16, 0LL) + 2);
      v31 = *(_WORD *)(a2 + 62);
      LOWORD(v16) = v16 + 1;
    }
    if ( (unsigned __int16)v16 >= v31 )
    {
      *a6 = 0x7FFFFFFFFFFFFFFFLL;
LABEL_51:
      result = 0;
      goto LABEL_10;
    }
LABEL_50:
    *a6 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * (unsigned __int16)v16) - a3;
    goto LABEL_51;
  }
LABEL_10:
  if ( a7 )
    *a7 = v16;
  return result;
}
