/*
 * XREFs of MiReduceZeroingThreads
 * Callers:
 *     MiReassessZeroThreads
 *     MiScheduleZeroPageThreads
 * Callees:
 *     MiDecrementZeroEngineThread
 *     MiMoveZeroThreadsToOtherCores
 *     MiZeroThreadContending
 */

__int64 __fastcall MiReduceZeroingThreads(int *a1, int a2)
{
  int *v3; // rbx
  __int64 v4; // r15
  int v5; // esi
  __int64 v6; // r12
  unsigned int v7; // ebp
  __int64 v8; // r14
  __int64 v10; // r8
  unsigned int v11; // edx
  __int64 v12; // rax
  int *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // esi
  unsigned int v17; // r13d
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rbp
  __int64 v21; // rdx
  unsigned int v22; // ecx
  _QWORD *v23; // rcx
  _QWORD *i; // r14
  _QWORD *v25; // r15
  int v26; // eax
  int v27; // r9d
  bool v28; // zf
  int v29; // r9d
  int v30; // [rsp+60h] [rbp+8h]
  __int64 v31; // [rsp+70h] [rbp+18h]

  v3 = a1;
  if ( !a1[3] )
  {
    ++a1[57];
    return 8LL;
  }
  v4 = *((_QWORD *)a1 + 21);
  v5 = 0;
  v6 = *(unsigned int *)(v4 + 92);
  if ( *a1 )
  {
    v7 = 0;
    if ( (_DWORD)v6 )
    {
      v8 = 0LL;
      do
      {
        if ( *(_DWORD *)(v8 + *((_QWORD *)v3 + 16) + 32) && (unsigned int)MiMoveZeroThreadsToOtherCores((__int64)v3, v7) )
        {
          v5 = 1;
        }
        ++v7;
        v8 += 48LL;
      }
      while ( v7 < (unsigned int)v6 );
    }
  }
  if ( a2 )
  {
    return 8 - (unsigned int)(v5 != 0);
  }
  v10 = *v3;
  v11 = 1;
  v31 = v10;
  if ( v3[3] <= (unsigned int)v3[2] )
  {
    v12 = 0LL;
    v13 = (int *)(v4 + 96);
    do
    {
      if ( v12 != v10 && v13[3] )
      {
        if ( v12 >= v10 )
        {
          ++dword_140C130A8;
          v3 = v13;
        }
        else
        {
          ++dword_140C130A4;
        }
        v11 = 0;
      }
      ++v12;
      v13 += 74;
    }
    while ( v12 < 3 );
  }
  if ( v3[3] <= v11 )
  {
    ++v3[57];
    return 8LL;
  }
  v30 = 1;
  if ( !(_DWORD)v6 )
  {
    return 5LL;
  }
  v14 = 0LL;
  v15 = v6;
  do
  {
    v14 += 48LL;
    *(_DWORD *)(v14 + *((_QWORD *)v3 + 16) - 12) = 0;
    --v15;
  }
  while ( v15 );
  v16 = 1;
LABEL_21:
  v17 = 0;
  v18 = v6;
  do
  {
    v19 = *((_QWORD *)v3 + 16);
    v20 = 0LL;
    v21 = v18;
    do
    {
      if ( *(_DWORD *)(v19 + 36) < v16 )
      {
        v22 = *(_DWORD *)(v19 + 32);
        if ( v22 )
        {
          if ( v20 )
          {
            if ( *(_DWORD *)(v20 + 32) < v22 )
            {
              v20 = v19;
            }
          }
          else
          {
            v20 = v19;
          }
        }
      }
      v19 += 48LL;
      --v21;
    }
    while ( v21 );
    if ( !v20 )
    {
      if ( v16 == 2 )
      {
        return 5LL;
      }
      ++v16;
      goto LABEL_21;
    }
    v23 = (_QWORD *)(v20 + 16);
    for ( i = *(_QWORD **)(v20 + 16); ; i = (_QWORD *)*i )
    {
      if ( i == v23 )
      {
        goto LABEL_42;
      }
      v25 = i - 23;
      if ( v16 != 1 || !v10 )
      {
        break;
      }
      v26 = MiZeroThreadContending((__int64)(i - 23));
      v23 = (_QWORD *)(v20 + 16);
      if ( v26 )
      {
        ++v3[58];
        goto LABEL_39;
      }
      v10 = v31;
LABEL_35:
      ;
    }
    if ( (v25[17] & 2) != 0 )
    {
      goto LABEL_35;
    }
    ++v3[59];
LABEL_39:
    if ( i == v23 )
    {
LABEL_42:
      v29 = v30;
      *(_DWORD *)(v20 + 36) = v16;
      goto LABEL_43;
    }
    *((_DWORD *)v25 + 34) |= 2u;
    MiDecrementZeroEngineThread((__int64)v3);
    v28 = v27 == 1;
    v29 = v27 - 1;
    v30 = v29;
    if ( v28 )
    {
      return 5LL;
    }
LABEL_43:
    if ( v17 + 1 == (_DWORD)v6 && v16 < 2 )
    {
      v10 = v31;
      ++v16;
      goto LABEL_21;
    }
    v10 = v31;
    ++v17;
    v30 = v29;
    v18 = v6;
  }
  while ( v17 < (unsigned int)v6 );
  return 5LL;
}
