/*
 * XREFs of NtfsShrinkLengthInCachedLcn @ 0x1C0151F6C
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C001E8C4 (NtfsRemoveCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     NtfsGetDelWindow @ 0x1C0151E5C (NtfsGetDelWindow.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C015240C (NtfsPositionCachedLcnByLength.c)
 *     NtfsDeleteDelWindow @ 0x1C01533FC (NtfsDeleteDelWindow.c)
 */

__int16 __fastcall NtfsShrinkLengthInCachedLcn(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  _WORD *v4; // rax
  int v8; // esi
  __int64 v9; // rcx
  __int16 v10; // di
  char v11; // r15
  __int64 v12; // r10
  unsigned __int16 v13; // r8
  unsigned __int16 v14; // r9
  unsigned int v15; // edx
  unsigned __int16 v16; // r12
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  unsigned __int16 v20; // di
  __int64 v21; // r15
  __int64 v22; // rdx
  unsigned __int16 v23; // r10
  _WORD *v24; // rdx
  __int64 v25; // r8
  __int64 DelWindow; // rax
  __int64 v27; // r9
  int v28; // eax
  unsigned __int16 v30[8]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v31; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int16 v32; // [rsp+90h] [rbp+50h] BYREF

  v31 = a1;
  LOWORD(v4) = *(_WORD *)(a3 + 16);
  v32 = 0;
  v30[0] = 0;
  v8 = 0;
  if ( (_WORD)v4 )
  {
    v9 = (unsigned __int16)((_WORD)v4 - 1);
    v4 = *(_WORD **)(a2 + 16);
    LOWORD(v31) = v9;
    if ( v4[v9] == 0xFFFF )
    {
      v10 = *(_WORD *)(a2 + 66);
      v11 = 0;
      v12 = *(_QWORD *)(a2 + 40);
      v4 = 0LL;
      if ( v10 )
      {
        v13 = 0;
        v14 = v10 - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v15 = (v14 + (unsigned int)v13) >> 1;
            if ( (unsigned __int16)v9 >= *(_WORD *)(v12 + 4LL * (unsigned __int16)v15) )
              break;
            if ( v13 == v14 )
              goto LABEL_8;
            v14 = (v14 + (unsigned int)v13) >> 1;
          }
          if ( (unsigned __int16)v9 <= *(_WORD *)(v12 + 4LL * (unsigned __int16)v15 + 2) )
            break;
          v13 = v15 + 1;
          if ( (unsigned __int16)(v15 + 1) > v14 )
            goto LABEL_8;
        }
        v11 = 1;
        v13 = (v14 + (unsigned int)v13) >> 1;
LABEL_8:
        v16 = v13;
        if ( v13 == v10 )
        {
          v13 = v10 - 1;
        }
        else if ( v13 )
        {
          if ( !v11 )
          {
            v27 = v13--;
            v28 = *(unsigned __int16 *)(v12 + 4 * v27 - 2);
            if ( (unsigned __int16)v9 > (unsigned __int16)v28
              && (unsigned __int16)(*(_WORD *)(v12 + 4 * v27) - v9) <= (int)v9 - v28 )
            {
              v13 = v16;
            }
          }
        }
        v4 = (_WORD *)(v12 + 4LL * v13);
      }
      LOWORD(v4) = *v4;
      if ( (_WORD)v4 )
      {
        LOWORD(v4) = (_WORD)v4 - 1;
        LOWORD(v31) = (_WORD)v4;
        LOWORD(v9) = (_WORD)v4;
      }
      else
      {
        LOWORD(v31) = -1;
        LOWORD(v9) = -1;
      }
    }
    if ( (_WORD)v9 != 0xFFFF )
    {
      v4 = *(_WORD **)(a2 + 16);
      v17 = *(_QWORD *)(a3 + 8);
      v18 = 3LL * (unsigned __int16)v4[(unsigned __int16)v9];
      v19 = *(_QWORD *)(a2 + 8);
      if ( *(_QWORD *)(v19 + 8 * v18 + 8) > v17
        || *(_QWORD *)(v19 + 8 * v18 + 8) == v17 && (v4 = *(_WORD **)a3, *(_QWORD *)(v19 + 8 * v18) > *(_QWORD *)a3) )
      {
        if ( (unsigned __int8)NtfsPositionCachedLcnByLength(a2, v17, a3, (unsigned int)&v31, 0, (__int64)&v32) )
        {
          v20 = v32;
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v32)) < *(_QWORD *)a3 )
            v20 = v32 + 1;
        }
        else
        {
          v20 = v32;
        }
        if ( *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * v20) == 0xFFFF )
          v20 = *(_WORD *)(NtfsGetDelWindow(a2, v20, v20, 0, 0LL) + 2) + 1;
        v21 = v20;
        v22 = *(_QWORD *)(a2 + 16) + 2LL * v20;
        memmove((void *)(v22 + 2), (const void *)v22, 2 * (*(unsigned __int16 *)(a3 + 16) - (unsigned __int64)v20));
        v23 = v20 + 1;
        v24 = 0LL;
        if ( (unsigned __int16)(v20 + 1) <= *(_WORD *)(a3 + 16) )
        {
          do
          {
            v25 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v23);
            if ( (_WORD)v25 == 0xFFFF )
            {
              if ( v24 )
              {
                v24 += 2;
                LOWORD(v8) = v8 + 1;
                v30[0] = v8;
              }
              else
              {
                DelWindow = NtfsGetDelWindow(a2, v23 - 1, v23 - 1, 0, v30);
                v8 = v30[0];
                v24 = (_WORD *)DelWindow;
              }
              ++*v24;
              v23 = ++v24[1];
            }
            else
            {
              *(_WORD *)(*(_QWORD *)(a2 + 8) + 24 * v25 + 16) = v23;
            }
            ++v23;
          }
          while ( v23 <= *(_WORD *)(a3 + 16) );
          v21 = v20;
          if ( v24
            && (unsigned int)(unsigned __int16)v8 + 1 < *(unsigned __int16 *)(a2 + 66)
            && (unsigned __int16)v24[1] == (unsigned __int16)v24[2] - 1 )
          {
            v24[1] = v24[3];
            NtfsDeleteDelWindow(a2, 0LL, (unsigned int)(v8 + 1));
          }
        }
        v4 = *(_WORD **)(a2 + 16);
        v4[v21] = a4;
        *(_WORD *)(a3 + 16) = v20;
      }
    }
  }
  return (__int16)v4;
}
