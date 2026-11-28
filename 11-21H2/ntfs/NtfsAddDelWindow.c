/*
 * XREFs of NtfsAddDelWindow @ 0x1C014CE38
 * Callers:
 *     NtfsInsertCachedLcnAtIndex @ 0x1C014C1AC (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x1C014CD80 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsReinitializeCachedRuns @ 0x1C01950BC (NtfsReinitializeCachedRuns.c)
 *     NtfsInitializeCachedRuns @ 0x1C0195AFC (NtfsInitializeCachedRuns.c)
 *     NtfsGrowCachedRuns @ 0x1C01ABD38 (NtfsGrowCachedRuns.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsGetDelWindow @ 0x1C0140A30 (NtfsGetDelWindow.c)
 *     NtfsCompactCachedRuns @ 0x1C014BF3C (NtfsCompactCachedRuns.c)
 *     NtfsDeleteDelWindow @ 0x1C014CD00 (NtfsDeleteDelWindow.c)
 */

unsigned __int64 __fastcall NtfsAddDelWindow(__int64 a1, _QWORD *a2, unsigned __int16 a3, unsigned __int16 a4, char a5)
{
  char v5; // r15
  int v7; // esi
  int v8; // edi
  __int64 v9; // r12
  _WORD *v10; // r14
  unsigned __int16 j; // dx
  __int64 v12; // rcx
  __int64 v13; // rbp
  unsigned __int64 result; // rax
  unsigned __int64 v15; // r8
  int v16; // r9d
  __int64 v17; // rcx
  _WORD *v18; // rbx
  unsigned __int16 i; // dx
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // edx
  unsigned __int16 v23; // r8
  __int64 v24; // [rsp+60h] [rbp+8h] BYREF

  v24 = a1;
  v5 = a5;
  v7 = a4;
  v8 = a3;
  LOWORD(v24) = 0;
  if ( a5 )
  {
    v9 = a2[4];
    v10 = a2 + 8;
    for ( i = a3; i <= a4; *(_WORD *)(a2[1] + 8 * v21 + 16) = -1 )
    {
      v20 = i++;
      v21 = 3 * v20;
      *(_QWORD *)(a2[1] + 8 * v21 + 8) = 0LL;
    }
  }
  else
  {
    v9 = a2[5];
    v10 = (_WORD *)a2 + 33;
    for ( j = a3; j <= a4; *(_WORD *)(a2[2] + 2 * v12) = -1 )
      v12 = j++;
  }
  while ( 1 )
  {
    v13 = (unsigned __int16)*v10;
    if ( !(_WORD)v13 )
    {
      LOWORD(v17) = 0;
LABEL_10:
      result = (unsigned __int16)v17;
      v18 = (_WORD *)(v9 + 4LL * (unsigned __int16)v17);
      if ( (unsigned __int16)v17 < (unsigned __int16)v13 )
        result = (unsigned __int64)memmove(v18 + 2, v18, 4 * (v13 - (unsigned __int16)v17));
      *v18 = v8;
      v18[1] = v7;
      ++*v10;
      return result;
    }
    result = NtfsGetDelWindow((__int64)a2, v8, v7, v5, (unsigned __int16 *)&v24);
    v15 = result;
    v16 = *(unsigned __int16 *)(result + 2);
    if ( v16 == v8 - 1 )
      break;
    v17 = (unsigned __int16)v24;
    if ( *(unsigned __int16 *)result == v7 + 1 )
    {
      *(_WORD *)result = v8;
      if ( (_WORD)v17 )
      {
        result = *(unsigned __int16 *)(result - 2);
        if ( (_DWORD)result == v8 - 1 )
        {
          *(_WORD *)(v15 - 2) = v16;
          v23 = v17;
          return NtfsDeleteDelWindow((__int64)a2, v5, v23);
        }
      }
      return result;
    }
    if ( (unsigned __int16)v16 < (unsigned __int16)v8 )
    {
      LOWORD(v17) = v24 + 1;
      LOWORD(v24) = v24 + 1;
    }
    if ( (_DWORD)v13 != 64 )
      goto LABEL_10;
    NtfsCompactCachedRuns(v17, a2, v8, v7, v5);
  }
  v22 = (unsigned __int16)v24;
  *(_WORD *)(result + 2) = v7;
  if ( v22 < (unsigned __int16)*v10 - 1 )
  {
    result = *(unsigned __int16 *)(result + 4);
    if ( (_DWORD)result == v7 + 1 )
    {
      *(_WORD *)(v15 + 2) = *(_WORD *)(v15 + 6);
      v23 = v22 + 1;
      return NtfsDeleteDelWindow((__int64)a2, v5, v23);
    }
  }
  return result;
}
