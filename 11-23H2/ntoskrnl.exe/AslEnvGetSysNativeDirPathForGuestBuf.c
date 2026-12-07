/*
 * XREFs of AslEnvGetSysNativeDirPathForGuestBuf
 * Callers:
 *     SdbpGetPathAppraiser
 * Callees:
 *     __security_check_cookie
 *     AslEnvGetSystem32DirPathBuf
 *     AslLogCallPrintf
 *     AslPathCombine
 *     memset
 *     RtlStringCchCopyW
 */

__int64 __fastcall AslEnvGetSysNativeDirPathForGuestBuf(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        _WORD *a3,
        __int16 a4,
        __int16 *a5)
{
  __int64 v8; // r8
  wchar_t *v9; // rcx
  wchar_t v10; // ax
  wchar_t *v11; // rax
  unsigned int v12; // edi
  __int64 v13; // r8
  const char *v14; // r9
  signed int v15; // eax
  __int64 v16; // r8
  wchar_t *v17; // rax
  __int64 v18; // r9
  wchar_t *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  char *v22; // r8
  wchar_t v23; // r9
  wchar_t *v24; // rax
  unsigned int v25; // ebx
  int v26; // eax
  const char *v27; // r9
  __int64 v28; // r8
  signed int v30; // [rsp+20h] [rbp-C8h]
  __int64 v31; // [rsp+20h] [rbp-C8h]
  int v32; // [rsp+20h] [rbp-C8h]
  wchar_t pszSrc[64]; // [rsp+30h] [rbp-B8h] BYREF

  *pszDest = 0;
  if ( a5 && *a5 != a4 )
  {
    memset(pszSrc, 0, sizeof(pszSrc));
    v8 = 64LL;
    v9 = pszSrc;
    do
    {
      if ( v8 == -2147483582 )
      {
        break;
      }
      v10 = *(wchar_t *)((char *)v9 + (char *)L"\\SystemRoot" - (char *)pszSrc);
      if ( !v10 )
      {
        break;
      }
      *v9++ = v10;
      --v8;
    }
    while ( v8 );
    v11 = v9 - 1;
    if ( v8 )
    {
      v11 = v9;
    }
    *v11 = 0;
    v12 = v8 == 0 ? 0x80000005 : 0;
    if ( v8 )
    {
      v16 = 64LL;
      v17 = pszSrc;
      do
      {
        if ( !*v17 )
        {
          break;
        }
        ++v17;
        --v16;
      }
      while ( v16 );
      v12 = -1073741811;
      v18 = (64 - v16) & -(__int64)(v16 != 0);
      v15 = v16 == 0 ? 0xC000000D : 0;
      if ( v16 )
      {
        v19 = &pszSrc[v18];
        v20 = 64 - v18;
        if ( 64 != v18 )
        {
          v21 = 2147483646LL;
          v22 = (char *)((char *)L"\\SysNative" - (char *)v19);
          do
          {
            if ( !v21 )
            {
              break;
            }
            v23 = *(wchar_t *)((char *)v19 + (_QWORD)v22);
            if ( !v23 )
            {
              break;
            }
            *v19 = v23;
            --v21;
            ++v19;
            --v20;
          }
          while ( v20 );
        }
        v24 = v19 - 1;
        if ( v20 )
        {
          v24 = v19;
        }
        *v24 = 0;
        v15 = v20 == 0 ? 0x80000005 : 0;
      }
      if ( v15 >= 0 )
      {
        if ( a3 && *a3 )
        {
          v26 = AslPathCombine(pszSrc, (__int64)a3, pszDest, cchDest);
          v25 = v26;
          if ( v26 >= 0 )
          {
            return v25;
          }
          v27 = "AslPathCombine failed [%x]";
          v28 = 1757LL;
        }
        else
        {
          v26 = RtlStringCchCopyW(pszDest, cchDest, pszSrc);
          v25 = v26;
          if ( v26 >= 0 )
          {
            return v25;
          }
          v27 = "RtlStringCchCopyW failed [%x]";
          v28 = 1765LL;
        }
        v32 = v26;
        AslLogCallPrintf(1LL, (__int64)"AslEnvGetSysNativeDirPathForGuestBuf", v28, (__int64)v27, v32);
        return v25;
      }
      v13 = 1488LL;
      v14 = "Failed to cat string [%x]";
    }
    else
    {
      v13 = 1471LL;
      v14 = "Failed to copy string [%x]";
      v15 = v12;
    }
    v30 = v15;
    v25 = v12;
    AslLogCallPrintf(1LL, (__int64)"AslPathToSystemPathBuf", v13, (__int64)v14, v30);
    LODWORD(v31) = v12;
    AslLogCallPrintf(
      1LL,
      (__int64)"AslEnvGetSysNativeDirPathForGuestBuf",
      1747LL,
      (__int64)"AslPathToSystemPathBuf failed [%x]",
      v31);
    return v25;
  }
  return AslEnvGetSystem32DirPathBuf(pszDest, cchDest, a3, a4, a5);
}
