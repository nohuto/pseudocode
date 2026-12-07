/*
 * XREFs of Ipv6pFindDNSSLEntryUnderLock
 * Callers:
 *     Ipv6pUpdateDNSSL
 * Callees:
 *     <none>
 */

const char *__fastcall Ipv6pFindDNSSLEntryUnderLock(__int64 a1, _QWORD *a2, const char *a3, _BYTE *a4)
{
  __int64 *v4; // r15
  const char *v6; // rbx
  char v9; // di
  __int64 v10; // rcx

  v4 = (__int64 *)(a1 + 344);
  v6 = *(const char **)(a1 + 344);
  v9 = 0;
  while ( 1 )
  {
    if ( v6 == (const char *)v4 )
    {
      return 0LL;
    }
    if ( !a2 )
    {
      break;
    }
    v10 = *((_QWORD *)v6 + 6) - *a2;
    if ( !v10 )
    {
      v10 = *((_QWORD *)v6 + 7) - a2[1];
    }
    if ( !v10 )
    {
      break;
    }
LABEL_8:
    v6 = *(const char **)v6;
  }
  if ( _stricmp(v6 + 72, a3) )
  {
    ++v9;
    goto LABEL_8;
  }
  if ( a4 )
  {
    *a4 = v9;
  }
  return v6;
}
