/*
 * XREFs of StrChrA @ 0x180039500
 * Callers:
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800BDD90 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     StrCSpnA @ 0x180106240 (StrCSpnA.c)
 *     StrTrimA @ 0x180110410 (StrTrimA.c)
 *     PathIsUNCServerA @ 0x1801392A0 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x1801392F0 (PathIsUNCServerShareA.c)
 *     PathQuoteSpacesA @ 0x1801393F0 (PathQuoteSpacesA.c)
 *     PathFindNextComponentA @ 0x180139680 (PathFindNextComponentA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GET_CP_HASH_NODE @ 0x180017BD0 (GET_CP_HASH_NODE.c)
 *     IsDBCSLeadByte @ 0x180039210 (IsDBCSLeadByte.c)
 *     CharNextA @ 0x180039720 (CharNextA.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

PSTR __stdcall StrChrA(PCSTR pszStart, WORD wMatch)
{
  PSTR result; // rax
  CHAR *v4; // rbx
  __int64 v5; // rax
  int v6; // eax
  DWORD v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rdx
  _BYTE *v10; // rcx
  __int16 v11; // di
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, _BYTE *); // rax
  __int16 v14; // dx
  unsigned int v15; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v16[20]; // [rsp+48h] [rbp-28h] BYREF

  result = 0LL;
  v4 = (CHAR *)pszStart;
  memset(v16, 0, sizeof(v16));
  if ( !pszStart )
    return result;
  v15 = 0;
  if ( BasepIsSecureProcess )
  {
    v7 = 50;
LABEL_16:
    SetLastError_0(v7);
    goto LABEL_12;
  }
  v5 = GET_CP_HASH_NODE(&v15);
  if ( v15 > 0x4AF && v15 - 1202 > 0x2A2D && v15 - 12002 > 0xBB7D )
  {
    if ( v15 - 65000 > 1 )
    {
      SetLastError_0(0x57u);
      v6 = 0;
    }
    else
    {
      if ( v15 == 65000 )
      {
        *(_DWORD *)v16 = 5;
      }
      else if ( v15 == 65001 )
      {
        *(_DWORD *)v16 = 4;
      }
      strcpy(&v16[4], "?");
      v6 = 1;
      *(_QWORD *)&v16[6] = 0LL;
      *(_DWORD *)&v16[14] = 0;
    }
LABEL_11:
    if ( !v6 )
      goto LABEL_12;
    goto LABEL_24;
  }
  if ( !v5 || (v12 = *(_QWORD *)(v5 + 16)) == 0 && !*(_QWORD *)(v5 + 8) )
  {
    v7 = 87;
    goto LABEL_16;
  }
  v13 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, _BYTE *))(v5 + 8);
  if ( v13 )
  {
    v6 = v13(v15, 0x10000000LL, 0LL, 0LL, 0LL, 0, v16);
    goto LABEL_11;
  }
  *(_DWORD *)v16 = *(unsigned __int16 *)(v12 + 2);
  v14 = *(_WORD *)(v12 + 4);
  if ( HIBYTE(v14) )
  {
    v16[4] = HIBYTE(*(_WORD *)(v12 + 4));
    v16[5] = v14;
  }
  else
  {
    *(_WORD *)&v16[4] = (unsigned __int8)v14;
  }
  v8 = 12LL;
  v9 = v12 + 12 - (_QWORD)&v16[6];
  v10 = &v16[6];
  do
  {
    *v10 = v10[v9];
    ++v10;
    --v8;
  }
  while ( v8 );
LABEL_24:
  if ( v16[6] )
  {
    while ( *v4 )
    {
      v11 = *(_WORD *)v4;
      if ( (unsigned __int8)*(_WORD *)v4 == (_BYTE)wMatch && (!IsDBCSLeadByte(*(_WORD *)v4) || v11 == wMatch) )
        return v4;
      v4 = CharNextA(v4);
    }
  }
  else
  {
LABEL_12:
    while ( *v4 )
    {
      if ( *v4 == (_BYTE)wMatch )
        return v4;
      ++v4;
    }
  }
  return 0LL;
}
