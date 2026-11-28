/*
 * XREFs of NtfsLookupCachedLcn @ 0x1C0151C60
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C001E8C4 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedRunInTier @ 0x1C001EA8C (NtfsInsertCachedRunInTier.c)
 *     NtfsInsertCachedLcn @ 0x1C001EB0C (NtfsInsertCachedLcn.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C001F48C (NtfsLookupCachedLcnInTier.c)
 * Callees:
 *     NtfsGetDelWindow @ 0x1C0151E5C (NtfsGetDelWindow.c)
 */

__int64 __fastcall NtfsLookupCachedLcn(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        _QWORD *a5,
        _QWORD *a6,
        unsigned __int16 *a7)
{
  unsigned __int16 v7; // r11
  unsigned __int8 v8; // r13
  unsigned __int16 v10; // r10
  __int64 v12; // r14
  unsigned int v13; // eax
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  unsigned __int16 v16; // r8
  __int16 v17; // si
  char v18; // r15
  __int64 v19; // rdi
  unsigned __int16 *v20; // rcx
  unsigned __int16 v21; // r8
  unsigned __int16 v22; // r9
  unsigned int v23; // edx
  int v24; // r8d
  __int64 v25; // rdx
  _QWORD *v26; // rdx
  __int64 result; // rax
  unsigned __int16 v28; // r9
  _WORD *v29; // rsi
  int v30; // ecx
  unsigned __int8 v31; // [rsp+78h] [rbp+20h]

  v31 = a4;
  v7 = *(_WORD *)(a2 + 60);
  v8 = 0;
  v10 = 0;
  if ( v7 )
  {
    v12 = *(_QWORD *)(a2 + 8);
    while ( 1 )
    {
      v13 = (v10 + (unsigned int)v7) >> 1;
      v14 = (_QWORD *)(v12 + 24LL * (unsigned __int16)v13);
      v15 = v14[1];
      if ( v15 )
      {
        if ( a3 < *v14 )
        {
          v7 = (v10 + (unsigned int)v7) >> 1;
        }
        else
        {
          if ( a3 < *v14 + v15 )
          {
            v16 = (v10 + (unsigned int)v7) >> 1;
            v8 = 1;
            v26 = (_QWORD *)(v12 + 24LL * (unsigned __int16)v13);
            *a5 = *v26;
            *a6 = v26[1];
            goto LABEL_30;
          }
          v10 = v13 + 1;
        }
      }
      else
      {
        v17 = *(_WORD *)(a2 + 64);
        v18 = 0;
        v19 = *(_QWORD *)(a2 + 32);
        v20 = 0LL;
        if ( v17 )
        {
          v21 = 0;
          v22 = v17 - 1;
          while ( 1 )
          {
            while ( 1 )
            {
              v23 = (v22 + (unsigned int)v21) >> 1;
              if ( (unsigned __int16)v13 >= *(_WORD *)(v19 + 4LL * (unsigned __int16)v23) )
                break;
              if ( v21 == v22 )
                goto LABEL_16;
              v22 = (v22 + (unsigned int)v21) >> 1;
            }
            if ( (unsigned __int16)v13 <= *(_WORD *)(v19 + 4LL * (unsigned __int16)v23 + 2) )
              break;
            v21 = v23 + 1;
            if ( (unsigned __int16)(v23 + 1) > v22 )
              goto LABEL_16;
          }
          v18 = 1;
          v21 = (v22 + (unsigned int)v21) >> 1;
LABEL_16:
          if ( v21 == v17 )
          {
            v21 = v17 - 1;
          }
          else if ( v21 && !v18 )
          {
            v28 = v21 - 1;
            v29 = (_WORD *)(v19 + 4LL * v21);
            v30 = (unsigned __int16)*(v29 - 1);
            if ( (unsigned __int16)v13 > (unsigned __int16)v30
              && (unsigned __int16)(*v29 - v13) <= (unsigned __int16)v13 - v30 )
            {
              v28 = v21;
            }
            v21 = v28;
          }
          v20 = (unsigned __int16 *)(v19 + 4LL * v21);
        }
        v24 = v20[1];
        v25 = *v20;
        if ( v24 + 1 >= (unsigned int)*(unsigned __int16 *)(a2 + 62) )
        {
          v7 = *v20;
        }
        else if ( (_WORD)v25 && a3 < *(_QWORD *)(v12 + 24 * v25 - 24) + *(_QWORD *)(v12 + 24 * v25 - 16) )
        {
          v7 = *v20;
        }
        else
        {
          v10 = v24 + 1;
        }
      }
      if ( v10 == v7 )
      {
        a4 = v31;
        v16 = v10;
        goto LABEL_9;
      }
    }
  }
  v16 = 0;
  v10 = 0;
LABEL_9:
  if ( (_BYTE)a4 )
  {
    *a5 = a3;
    if ( v10 < *(_WORD *)(a2 + 62) && !*(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * v10 + 8) )
    {
      LOBYTE(a4) = 1;
      v16 = *(_WORD *)(NtfsGetDelWindow(a2, v10, v10, a4, 0LL) + 2) + 1;
    }
    if ( v16 >= *(_WORD *)(a2 + 62) )
      *a6 = 0x7FFFFFFFFFFFFFFFLL;
    else
      *a6 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * v16) - a3;
  }
LABEL_30:
  result = v8;
  if ( a7 )
    *a7 = v16;
  return result;
}
