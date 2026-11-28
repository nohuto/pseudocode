/*
 * XREFs of ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x180039268
 * Callers:
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x180037038 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     ?PathCchRemoveFileSpecA@@YAJPEAD_K@Z @ 0x180037B2C (-PathCchRemoveFileSpecA@@YAJPEAD_K@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x180037E9C (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GET_CP_HASH_NODE @ 0x180017BD0 (GET_CP_HASH_NODE.c)
 *     CharNextA @ 0x180039720 (CharNextA.c)
 *     UTFCPInfo @ 0x1800397B4 (UTFCPInfo.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char *__fastcall MbsChrWorker(LPCSTR lpsz)
{
  __int64 v2; // rax
  int v3; // eax
  DWORD v4; // ecx
  __int64 v6; // r8
  __int64 v7; // rdx
  _BYTE *v8; // rcx
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, __int128 *); // rax
  __int16 v11; // dx
  unsigned int v12; // [rsp+40h] [rbp-30h] BYREF
  __int128 v13; // [rsp+48h] [rbp-28h] BYREF
  int v14; // [rsp+58h] [rbp-18h]

  v12 = 0;
  v13 = 0LL;
  v14 = 0;
  if ( BasepIsSecureProcess )
  {
    v4 = 50;
LABEL_9:
    SetLastError_0(v4);
    goto LABEL_10;
  }
  v2 = GET_CP_HASH_NODE(&v12);
  if ( v12 > 0x4AF && v12 - 1202 > 0x2A2D && v12 - 12002 > 0xBB7D )
  {
    v3 = UTFCPInfo(v12, &v13, 0LL);
    goto LABEL_6;
  }
  if ( !v2 || (v9 = *(_QWORD *)(v2 + 16)) == 0 && !*(_QWORD *)(v2 + 8) )
  {
    v4 = 87;
    goto LABEL_9;
  }
  v10 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, __int128 *))(v2 + 8);
  if ( !v10 )
  {
    LODWORD(v13) = *(unsigned __int16 *)(v9 + 2);
    v11 = *(_WORD *)(v9 + 4);
    if ( HIBYTE(v11) )
    {
      BYTE4(v13) = HIBYTE(*(_WORD *)(v9 + 4));
      BYTE5(v13) = v11;
    }
    else
    {
      WORD2(v13) = (unsigned __int8)*(_WORD *)(v9 + 4);
    }
    v6 = 12LL;
    v7 = v9 + 12 - ((_QWORD)&v13 + 6);
    v8 = (char *)&v13 + 6;
    do
    {
      *v8 = v8[v7];
      ++v8;
      --v6;
    }
    while ( v6 );
    goto LABEL_18;
  }
  v3 = v10(v12, 0x10000000LL, 0LL, 0LL, 0LL, 0, &v13);
LABEL_6:
  if ( !v3 )
  {
LABEL_10:
    while ( *lpsz )
    {
      if ( *lpsz == 92 )
        return (char *)lpsz;
      ++lpsz;
    }
    return 0LL;
  }
LABEL_18:
  if ( !BYTE6(v13) )
    goto LABEL_10;
  while ( *lpsz )
  {
    if ( *lpsz == 92 )
      return (char *)lpsz;
    lpsz = CharNextA(lpsz);
  }
  return 0LL;
}
