/*
 * XREFs of NtfsGrowLengthInCachedLcn @ 0x1C0140B48
 * Callers:
 *     NtfsInsertCachedLcn @ 0x1C001D8E4 (NtfsInsertCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsGetDelWindow @ 0x1C0140A30 (NtfsGetDelWindow.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C014C9F0 (NtfsPositionCachedLcnByLength.c)
 *     NtfsDeleteDelWindow @ 0x1C014CD00 (NtfsDeleteDelWindow.c)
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
  char v15; // al
  __int64 v16; // r8
  unsigned __int16 v17; // bx
  unsigned __int16 v18; // r10
  _WORD *v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rax
  _WORD *DelWindow; // rax
  __int64 v24; // [rsp+80h] [rbp+48h] BYREF
  unsigned __int16 v25; // [rsp+88h] [rbp+50h] BYREF
  unsigned __int16 v26; // [rsp+90h] [rbp+58h] BYREF
  __int16 v27; // [rsp+98h] [rbp+60h]

  v27 = a4;
  v24 = a1;
  v4 = *((unsigned __int16 *)a3 + 8);
  v6 = a4;
  v25 = 0;
  v8 = 0;
  v26 = 0;
  v9 = 0;
  result = (unsigned int)*(unsigned __int16 *)(a2 + 62) - 1;
  if ( v4 < (int)result )
  {
    result = *(_QWORD *)(a2 + 16);
    v11 = (unsigned __int16)(v4 + 1);
    LOWORD(v24) = v11;
    if ( *(_WORD *)(result + 2 * v11) == 0xFFFF )
    {
      LODWORD(v11) = *(unsigned __int16 *)(NtfsGetDelWindow(a2, v11, v11, 0, 0LL) + 2);
      result = (unsigned int)*(unsigned __int16 *)(a2 + 62) - 1;
      if ( (int)v11 >= (int)result )
      {
        LOWORD(v24) = -1;
        LOWORD(v11) = -1;
      }
      else
      {
        LOWORD(v11) = v11 + 1;
        LOWORD(v24) = v11;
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
        v15 = NtfsPositionCachedLcnByLength(a2, v12, (_DWORD)a3, (unsigned int)&v24, 1, (__int64)&v25);
        v16 = *(_QWORD *)(a2 + 16);
        if ( v15 )
        {
          v17 = v25;
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(v16 + 2LL * v25)) <= *a3 )
            goto LABEL_11;
        }
        else
        {
          v17 = v25;
        }
        --v17;
LABEL_11:
        if ( *(_WORD *)(v16 + 2LL * v17) == 0xFFFF )
        {
          DelWindow = (_WORD *)NtfsGetDelWindow(a2, v17, v17, 0, 0LL);
          v16 = *(_QWORD *)(a2 + 16);
          v17 = *DelWindow - 1;
        }
        memmove(
          (void *)(v16 + 2LL * *((unsigned __int16 *)a3 + 8)),
          (const void *)(v16 + 2LL * *((unsigned __int16 *)a3 + 8) + 2),
          2 * (v17 - (unsigned __int64)*((unsigned __int16 *)a3 + 8)));
        v18 = *((_WORD *)a3 + 8);
        v19 = 0LL;
        if ( v18 < v17 )
        {
          do
          {
            v20 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v18);
            if ( (_WORD)v20 == 0xFFFF )
            {
              if ( v19 )
              {
                v19 += 2;
                v26 = ++v8;
              }
              else
              {
                v22 = NtfsGetDelWindow(a2, v18 + 1, v18 + 1, 0, &v26);
                v8 = v26;
                v19 = (_WORD *)v22;
                v9 = v26;
              }
              --*v19;
              v18 = --v19[1];
            }
            else
            {
              *(_WORD *)(*(_QWORD *)(a2 + 8) + 24 * v20 + 16) = v18;
            }
            ++v18;
          }
          while ( v18 < v17 );
          v6 = v27;
          if ( v19 && v9 )
          {
            v21 = *(_QWORD *)(a2 + 40);
            if ( *(unsigned __int16 *)(v21 + 4LL * v9 - 2) == *(unsigned __int16 *)(v21 + 4LL * v9) - 1 )
            {
              *(_WORD *)(v21 + 4LL * v9 - 2) = *(_WORD *)(v21 + 4LL * v9 + 2);
              NtfsDeleteDelWindow(a2, 0LL, v9);
            }
          }
        }
        result = *(_QWORD *)(a2 + 16);
        *(_WORD *)(result + 2LL * v17) = v6;
        *((_WORD *)a3 + 8) = v17;
      }
    }
  }
  return result;
}
