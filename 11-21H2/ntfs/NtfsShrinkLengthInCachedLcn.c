/*
 * XREFs of NtfsShrinkLengthInCachedLcn @ 0x1C014BCC0
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C001D724 (NtfsRemoveCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsGetDelWindow @ 0x1C0140A30 (NtfsGetDelWindow.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C014C9F0 (NtfsPositionCachedLcnByLength.c)
 *     NtfsDeleteDelWindow @ 0x1C014CD00 (NtfsDeleteDelWindow.c)
 */

__int64 __fastcall NtfsShrinkLengthInCachedLcn(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  __int64 result; // rax
  int v8; // esi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned __int16 v13; // di
  __int64 v14; // rcx
  __int64 v15; // r15
  unsigned __int16 v16; // r10
  _WORD *v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 DelWindow; // rax
  unsigned __int16 v21[8]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v22; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int16 v23; // [rsp+90h] [rbp+50h] BYREF

  v22 = a1;
  result = *(unsigned __int16 *)(a3 + 16);
  v23 = 0;
  v21[0] = 0;
  v8 = 0;
  if ( (_WORD)result )
  {
    v9 = (unsigned __int16)(result - 1);
    result = *(_QWORD *)(a2 + 16);
    LOWORD(v22) = v9;
    if ( *(_WORD *)(result + 2 * v9) == 0xFFFF )
    {
      result = NtfsGetDelWindow(a2, v9, v9, 0, 0LL);
      if ( *(_WORD *)result )
      {
        LOWORD(v9) = *(_WORD *)result - 1;
        LOWORD(v22) = v9;
      }
      else
      {
        LOWORD(v22) = -1;
        LOWORD(v9) = -1;
      }
    }
    if ( (_WORD)v9 != 0xFFFF )
    {
      result = *(_QWORD *)(a2 + 16);
      v10 = *(_QWORD *)(a3 + 8);
      v11 = 3LL * *(unsigned __int16 *)(result + 2LL * (unsigned __int16)v9);
      v12 = *(_QWORD *)(a2 + 8);
      if ( *(_QWORD *)(v12 + 8 * v11 + 8) > v10
        || *(_QWORD *)(v12 + 8 * v11 + 8) == v10 && (result = *(_QWORD *)a3, *(_QWORD *)(v12 + 8 * v11) > *(_QWORD *)a3) )
      {
        if ( (unsigned __int8)NtfsPositionCachedLcnByLength(a2, v10, a3, (unsigned int)&v22, 0, (__int64)&v23) )
        {
          v13 = v23;
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v23)) < *(_QWORD *)a3 )
            v13 = v23 + 1;
        }
        else
        {
          v13 = v23;
        }
        v14 = *(_QWORD *)(a2 + 16);
        if ( *(_WORD *)(v14 + 2LL * v13) == 0xFFFF )
        {
          DelWindow = NtfsGetDelWindow(a2, v13, v13, 0, 0LL);
          v14 = *(_QWORD *)(a2 + 16);
          v13 = *(_WORD *)(DelWindow + 2) + 1;
        }
        v15 = v13;
        memmove(
          (void *)(v14 + 2LL * v13 + 2),
          (const void *)(v14 + 2LL * v13),
          2 * (*(unsigned __int16 *)(a3 + 16) - (unsigned __int64)v13));
        v16 = v13 + 1;
        v17 = 0LL;
        if ( (unsigned __int16)(v13 + 1) <= *(_WORD *)(a3 + 16) )
        {
          do
          {
            v18 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v16);
            if ( (_WORD)v18 == 0xFFFF )
            {
              if ( v17 )
              {
                v17 += 2;
                LOWORD(v8) = v8 + 1;
                v21[0] = v8;
              }
              else
              {
                v19 = NtfsGetDelWindow(a2, v16 - 1, v16 - 1, 0, v21);
                v8 = v21[0];
                v17 = (_WORD *)v19;
              }
              ++*v17;
              v16 = ++v17[1];
            }
            else
            {
              *(_WORD *)(*(_QWORD *)(a2 + 8) + 24 * v18 + 16) = v16;
            }
            ++v16;
          }
          while ( v16 <= *(_WORD *)(a3 + 16) );
          v15 = v13;
          if ( v17
            && (unsigned int)(unsigned __int16)v8 + 1 < *(unsigned __int16 *)(a2 + 66)
            && (unsigned __int16)v17[1] == (unsigned __int16)v17[2] - 1 )
          {
            v17[1] = v17[3];
            NtfsDeleteDelWindow(a2, 0LL, (unsigned int)(v8 + 1));
          }
        }
        result = *(_QWORD *)(a2 + 16);
        *(_WORD *)(result + 2 * v15) = a4;
        *(_WORD *)(a3 + 16) = v13;
      }
    }
  }
  return result;
}
