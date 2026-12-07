/*
 * XREFs of MiArePagefileContentsCorrupted
 * Callers:
 *     MiIsStandbyPageCorrupted
 *     MiValidatePagefilePageHash
 * Callees:
 *     MiComputePageHash
 *     MiGetPagingFileOffset
 *     MiLateWritePageHash
 *     MiObtainPagefileHashes
 *     MiPageHashBugCheck
 */

__int64 __fastcall MiArePagefileContentsCorrupted(__int64 a1, __int128 *a2, int a3)
{
  unsigned __int64 *v6; // rbp
  unsigned __int64 v7; // rbx
  __int64 v8; // r15
  int PagingFileOffset; // eax
  unsigned int v10; // edi
  __int64 v11; // rbx
  unsigned int v12; // r14d
  unsigned int v14; // ebx
  int v15; // eax
  __int128 v16; // [rsp+30h] [rbp-48h] BYREF
  __int128 v17; // [rsp+40h] [rbp-38h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  v6 = (unsigned __int64 *)(48 * a1 - 0x220000000000LL);
  v7 = v6[2];
  v8 = *(_QWORD *)(*(_QWORD *)(qword_140C67488 + 8 * ((v6[5] >> 43) & 0x3FF))
                 + 8LL * ((unsigned __int8)HIBYTE(*((_WORD *)v6 + 8)) >> 4)
                 + 17056);
  PagingFileOffset = MiGetPagingFileOffset((unsigned __int64)(v6 + 2));
  v10 = 0;
  v11 = (v7 >> 5) & 0x1F;
  v12 = PagingFileOffset;
  if ( !a2 )
  {
    MiObtainPagefileHashes(v8, PagingFileOffset, 1u, (__int64)&v17);
    a2 = &v17;
  }
  if ( (unsigned int)(*(_DWORD *)a2 - 2) <= 1 )
  {
    return 0LL;
  }
  if ( !*(_DWORD *)a2 && (dword_140D1D1D0 & 1) == 0 && (_DWORD)v11 != 31 )
  {
    if ( (unsigned int)v11 >> 3 == 3 )
    {
      if ( (v11 & 7) != 0 )
      {
        return 0LL;
      }
    }
    else if ( (unsigned int)v11 >> 3 == 1 )
    {
      return 0LL;
    }
  }
  v14 = 0;
  MiComputePageHash((__int64)&v16, (__int64)v6, v6[1]);
  if ( *(_DWORD *)a2 != 1 )
  {
    if ( *(_DWORD *)a2 )
    {
      if ( dword_140C69710 )
      {
        if ( *((_QWORD *)a2 + 1) == *((_QWORD *)&v16 + 1) )
        {
          if ( *((_DWORD *)a2 + 1) != DWORD1(v16) )
          {
            v14 = 56;
          }
        }
        else
        {
          v14 = 59;
        }
      }
    }
    else
    {
      v14 = MiLateWritePageHash(v8, v12, (__int64)a2, (__int64)&v16);
      if ( !v14 )
      {
        return 0LL;
      }
    }
  }
  v15 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 == 1 )
  {
    v14 = 60;
  }
  else if ( v15 == (_DWORD)v16 || (unsigned int)(v15 - 2) <= 1 )
  {
    if ( !v14 )
    {
      return 0LL;
    }
  }
  else
  {
    v14 = v14 != 0 ? 57 : 63;
  }
  ++dword_140C68008;
  qword_140C68018 = a1;
  if ( !dword_140C68004 )
  {
    MiPageHashBugCheck(v14, v12, (unsigned int *)&v16, (unsigned int *)a2, a3);
  }
  if ( dword_140C68004 == 1 )
  {
    return 1;
  }
  return v10;
}
