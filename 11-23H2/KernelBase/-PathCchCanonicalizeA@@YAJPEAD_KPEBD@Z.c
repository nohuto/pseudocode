/*
 * XREFs of ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x180145488
 * Callers:
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x180145808 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     PathCanonicalizeA @ 0x1801465E0 (PathCanonicalizeA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180058E40 (IsDBCSLeadByte.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18005C540 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     CharPrevA @ 0x180080F80 (CharPrevA.c)
 *     ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z @ 0x1800F53FA (-PathIsUNCExA@@YAHPEBDPEAPEBD@Z.c)
 *     StringCopyWorkerA_0 @ 0x1800F5658 (StringCopyWorkerA_0.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x180145410 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x180145A20 (-PathCchIsRootA@@YAHPEBD@Z.c)
 */

__int64 __fastcall PathCchCanonicalizeA(LPSTR a1, size_t a2, char *a3)
{
  __int64 result; // rax
  unsigned int v6; // r10d
  int v7; // r14d
  char *v8; // rdi
  char *v9; // rsi
  size_t v10; // r15
  __int64 v11; // r12
  LPSTR v12; // rax
  LPSTR v13; // r13
  size_t cchToCopy; // rbp
  char *v15; // rbp
  CHAR *v16; // rcx
  LPSTR v17; // rax
  HRESULT v18; // eax
  char v19; // al
  LPSTR v20; // rax
  LPSTR v21; // rdi
  char *v22; // rdi
  BYTE v23; // cl
  char v24; // dl
  size_t pcchNewDestLength; // [rsp+78h] [rbp+10h] BYREF
  char *v26; // [rsp+80h] [rbp+18h]

  v26 = a3;
  pcchNewDestLength = a2;
  result = StringCchCopyA(a1, 260LL, byte_180293D62);
  v7 = result;
  if ( (int)result < 0 )
    return result;
  v8 = a3;
  v9 = a1;
  v10 = v6;
  v11 = -1LL;
  while ( *v8 )
  {
    v12 = MbsChrWorker(v8);
    v13 = v12;
    if ( v12 )
    {
      cchToCopy = v12 - v8;
    }
    else
    {
      cchToCopy = -1LL;
      do
        ++cchToCopy;
      while ( v8[cchToCopy] );
    }
    if ( cchToCopy > 0x100 )
    {
      v7 = -2147024690;
LABEL_53:
      StringCchCopyA(a1, 260LL, byte_180293D62);
      if ( v7 == -2147024774 )
        return (unsigned int)-2147024690;
      return (unsigned int)v7;
    }
    if ( cchToCopy == 1 )
    {
      if ( *v8 != 46 )
        goto LABEL_33;
      if ( !v12 )
      {
        ++v8;
        if ( v9 > a1 && !(unsigned int)PathCchIsRootA(a1) )
          v7 = StringCchCopyA(--v9, ++v10, byte_180293D62);
        goto LABEL_48;
      }
    }
    else
    {
      if ( cchToCopy != 2 )
      {
        if ( !cchToCopy )
          cchToCopy = *v8 == 92;
LABEL_33:
        if ( v10 - 1 <= 0x7FFFFFFE )
        {
          pcchNewDestLength = 0LL;
          v18 = StringCopyWorkerA_0(v9, v10, &pcchNewDestLength, v8, cchToCopy);
          if ( v18 >= 0 || v18 == -2147024774 )
          {
            v9 += pcchNewDestLength;
            v10 -= pcchNewDestLength;
          }
          goto LABEL_37;
        }
        v7 = -2147024809;
        v18 = -2147024809;
        if ( v10 )
        {
          *v9 = 0;
        }
        else
        {
LABEL_37:
          v7 = v18;
          if ( v18 == -2147024774 && cchToCopy == 1 && *v8 == 92 )
          {
            v19 = v8[1];
            if ( !v19 || v19 == 46 && !v8[2] )
              break;
            if ( v10 == 1 && v19 == 46 && v8[2] == 46 )
            {
              *v9 = 0;
              v10 = 0LL;
              ++v9;
              v7 = 0;
            }
          }
        }
        v8 += cchToCopy;
        goto LABEL_48;
      }
      if ( *v8 != 46 || v8[1] != 46 )
        goto LABEL_33;
      if ( v9 > a1 && !(unsigned int)PathCchIsRootA(a1) )
      {
        v15 = v9 - 1;
        v16 = a1;
        v9 = 0LL;
        while ( 1 )
        {
          v17 = MbsChrWorker(v16);
          if ( !v17 || v17 >= v15 )
            break;
          v9 = v17;
          v16 = v17 + 1;
        }
        if ( v9 )
        {
          v10 = a1 - v9 + 260;
        }
        else
        {
          v9 = a1;
          v10 = 260LL;
        }
        v7 = StringCchCopyA(v9, v10, byte_180293D62);
LABEL_30:
        v8 += 2;
        goto LABEL_48;
      }
      if ( !v13 )
        goto LABEL_30;
    }
    v8 = v13 + 1;
LABEL_48:
    if ( v7 < 0 )
      goto LABEL_53;
  }
  if ( v9 > a1 )
  {
    v20 = CharPrevA(a1, v9);
    while ( 1 )
    {
      v21 = v20;
      if ( *v20 != 46 )
        break;
      if ( v20 == a1 )
      {
        *v20 = 0;
        goto LABEL_64;
      }
      v20 = CharPrevA(a1, v20);
      if ( *v20 == 42 )
        goto LABEL_64;
      *v21 = 0;
    }
  }
  do
LABEL_64:
    ++v11;
  while ( a1[v11] );
  v22 = &a1[v11];
  if ( &a1[v11] >= a1 + 7 && !_strnicmp(v22 - 7, "::$DATA", 7uLL) )
    *(v22 - 7) = 0;
  v23 = *a1;
  if ( !*a1 )
  {
    *(_WORD *)a1 = 92;
    v23 = 92;
  }
  if ( !IsDBCSLeadByte(v23) && isalpha((unsigned __int8)*a1) && a1[1] == 58 && !a1[2] )
    *((_WORD *)a1 + 1) = 92;
  if ( (unsigned int)PathIsUNCExA(v26, 0LL) && *a1 == 92 && a1[1] == v24 )
    *(_WORD *)(a1 + 1) = 92;
  return 0LL;
}
