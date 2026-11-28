/*
 * XREFs of SHLoadIndirectString @ 0x180058D30
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     StrDupW @ 0x18000A2B0 (StrDupW.c)
 *     StrStrIW @ 0x18000B890 (StrStrIW.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180037508 (-ResultFromKnownLastError@@YAJXZ.c)
 *     LoadStringByReference @ 0x180058F40 (LoadStringByReference.c)
 *     IsResourceManagerQueueIsResourceReferencePresent @ 0x180127EBC (IsResourceManagerQueueIsResourceReferencePresent.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

HRESULT __stdcall SHLoadIndirectString(PCWSTR pszSource, PWSTR pszOutBuf, UINT cchOutBuf, void **ppvReserved)
{
  __int64 cchBuffer; // rbp
  WCHAR *v5; // rbx
  HRESULT v7; // esi
  __int64 v8; // rcx
  signed __int64 v9; // rdi
  WCHAR v10; // ax
  WCHAR *v11; // rax
  PWSTR v12; // rax
  WCHAR *v13; // rdi
  bool v14; // zf
  PWSTR v15; // rax
  PWSTR i; // rcx
  PWSTR v17; // rax
  __int64 v19; // [rsp+40h] [rbp-38h] BYREF

  cchBuffer = cchOutBuf;
  v5 = pszOutBuf;
  v7 = -2147024809;
  if ( pszSource )
  {
    if ( *pszSource == 64 )
    {
      if ( pszSource[1] == 123
        && (unsigned __int8)IsResourceManagerQueueIsResourceReferencePresent(
                              pszSource,
                              pszOutBuf,
                              cchOutBuf,
                              ppvReserved)
        && (int)ResourceManagerQueueIsResourceReference(pszSource) >= 0 )
      {
        v19 = 0LL;
        return ResourceManagerQueueGetString(pszSource, 0LL, 0LL, v5, cchBuffer, &v19);
      }
      else
      {
        v12 = StrDupW(pszSource);
        v13 = v12;
        if ( !v12 )
          goto LABEL_34;
        v14 = v12 + 1 == 0LL;
        v15 = v12 + 1;
        i = v15;
        if ( !v14 )
        {
          while ( *i )
          {
            if ( *i == 63 )
            {
              if ( i )
              {
LABEL_37:
                v13[(unsigned int)(i - v13)] = 0;
                goto LABEL_24;
              }
              break;
            }
            ++i;
          }
          for ( i = v15; *i; ++i )
          {
            if ( *i == 64 )
            {
              if ( i )
                goto LABEL_37;
              break;
            }
          }
        }
LABEL_24:
        v17 = StrStrIW(v13, L"shell32.dll");
        v7 = LoadStringByReference(v17 != 0LL ? 8 : 0, 0LL, v13, v5, cchBuffer, 0LL, 0LL)
           ? 0
           : ResultFromKnownLastError();
        LocalFree(v13);
        if ( v7 < 0 )
        {
LABEL_34:
          if ( (_DWORD)cchBuffer )
            *v5 = 0;
          return -2147467259;
        }
      }
    }
    else
    {
      if ( pszOutBuf != pszSource )
      {
        v8 = cchOutBuf;
        if ( cchOutBuf )
        {
          if ( cchOutBuf > 0x7FFFFFFFuLL )
          {
            *pszOutBuf = 0;
          }
          else
          {
            v9 = (char *)pszSource - (char *)pszOutBuf;
            do
            {
              if ( !(2147483646LL - cchOutBuf + v8) )
                break;
              v10 = *(WCHAR *)((char *)v5 + v9);
              if ( !v10 )
                break;
              *v5++ = v10;
              --v8;
            }
            while ( v8 );
            v11 = v5 - 1;
            if ( v8 )
              v11 = v5;
            *v11 = 0;
          }
        }
      }
      return 0;
    }
  }
  return v7;
}
