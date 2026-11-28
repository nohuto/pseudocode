/*
 * XREFs of NtfsGrowLengthInCachedLcn @ 0x1C015271C
 * Callers:
 *     NtfsInsertCachedLcn @ 0x1C001EB0C (NtfsInsertCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     NtfsGetDelWindow @ 0x1C0151E5C (NtfsGetDelWindow.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C015240C (NtfsPositionCachedLcnByLength.c)
 *     NtfsDeleteDelWindow @ 0x1C01533FC (NtfsDeleteDelWindow.c)
 */

__int64 __fastcall NtfsGrowLengthInCachedLcn(__int64 a1, __int64 a2, __int64 *a3, __int16 a4)
{
  int v4; // ecx
  __int16 v6; // r12
  unsigned __int16 v8; // r14
  unsigned __int16 v9; // r15
  __int64 result; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  unsigned __int16 v15; // bx
  unsigned __int16 v16; // r10
  _WORD *v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 DelWindow; // rax
  __int64 v21; // [rsp+80h] [rbp+48h] BYREF
  unsigned __int16 v22; // [rsp+88h] [rbp+50h] BYREF
  unsigned __int16 v23; // [rsp+90h] [rbp+58h] BYREF
  __int16 v24; // [rsp+98h] [rbp+60h]

  v24 = a4;
  v21 = a1;
  v4 = *((unsigned __int16 *)a3 + 8);
  v6 = a4;
  v22 = 0;
  v8 = 0;
  v23 = 0;
  v9 = 0;
  result = (unsigned int)*(unsigned __int16 *)(a2 + 62) - 1;
  if ( v4 < (int)result )
  {
    result = *(_QWORD *)(a2 + 16);
    v11 = (unsigned __int16)(v4 + 1);
    LOWORD(v21) = v11;
    if ( *(_WORD *)(result + 2 * v11) == 0xFFFF )
    {
      LODWORD(v11) = *(unsigned __int16 *)(NtfsGetDelWindow(a2, v11, v11, 0, 0LL) + 2);
      result = (unsigned int)*(unsigned __int16 *)(a2 + 62) - 1;
      if ( (int)v11 >= (int)result )
      {
        LOWORD(v21) = -1;
        LOWORD(v11) = -1;
      }
      else
      {
        LOWORD(v11) = v11 + 1;
        LOWORD(v21) = v11;
      }
    }
    if ( (_WORD)v11 != 0xFFFF )
    {
      result = *(_QWORD *)(a2 + 16);
      v12 = a3[1];
      v13 = 3LL * *(unsigned __int16 *)(result + 2LL * (unsigned __int16)v11);
      v14 = *(_QWORD *)(a2 + 8);
      if ( *(_QWORD *)(v14 + 8 * v13 + 8) < v12
        || *(_QWORD *)(v14 + 8 * v13 + 8) == v12 && (result = *a3, *(_QWORD *)(v14 + 8 * v13) < *a3) )
      {
        if ( NtfsPositionCachedLcnByLength(a2, v12, a3, (unsigned __int16 *)&v21, 1, &v22) )
        {
          v15 = v22;
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v22)) <= *a3 )
            goto LABEL_9;
        }
        else
        {
          v15 = v22;
        }
        --v15;
LABEL_9:
        if ( *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * v15) == 0xFFFF )
          v15 = *(_WORD *)NtfsGetDelWindow(a2, v15, v15, 0, 0LL) - 1;
        memmove(
          (void *)(*(_QWORD *)(a2 + 16) + 2LL * *((unsigned __int16 *)a3 + 8)),
          (const void *)(*(_QWORD *)(a2 + 16) + 2LL * *((unsigned __int16 *)a3 + 8) + 2),
          2 * (v15 - (unsigned __int64)*((unsigned __int16 *)a3 + 8)));
        v16 = *((_WORD *)a3 + 8);
        v17 = 0LL;
        if ( v16 < v15 )
        {
          do
          {
            v18 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v16);
            if ( (_WORD)v18 == 0xFFFF )
            {
              if ( v17 )
              {
                v17 += 2;
                v23 = ++v8;
              }
              else
              {
                DelWindow = NtfsGetDelWindow(a2, v16 + 1, v16 + 1, 0, &v23);
                v8 = v23;
                v17 = (_WORD *)DelWindow;
                v9 = v23;
              }
              --*v17;
              v16 = --v17[1];
            }
            else
            {
              *(_WORD *)(*(_QWORD *)(a2 + 8) + 24 * v18 + 16) = v16;
            }
            ++v16;
          }
          while ( v16 < v15 );
          v6 = v24;
          if ( v17 && v9 )
          {
            v19 = *(_QWORD *)(a2 + 40);
            if ( *(unsigned __int16 *)(v19 + 4LL * v9 - 2) == *(unsigned __int16 *)(v19 + 4LL * v9) - 1 )
            {
              *(_WORD *)(v19 + 4LL * v9 - 2) = *(_WORD *)(v19 + 4LL * v9 + 2);
              NtfsDeleteDelWindow(a2, 0LL, v9);
            }
          }
        }
        result = *(_QWORD *)(a2 + 16);
        *(_WORD *)(result + 2LL * v15) = v6;
        *((_WORD *)a3 + 8) = v15;
      }
    }
  }
  return result;
}
