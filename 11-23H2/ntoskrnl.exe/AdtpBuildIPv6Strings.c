/*
 * XREFs of AdtpBuildIPv6Strings
 * Callers:
 *     AdtpBuildSockAddrString
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlIpv6AddressToStringW
 *     StringCchPrintfW
 */

__int64 __fastcall AdtpBuildIPv6Strings(__int64 a1, UNICODE_STRING *a2, _BYTE *a3, UNICODE_STRING *a4, _BYTE *a5)
{
  unsigned int v9; // ebx
  wchar_t *Pool2; // rax
  wchar_t *v11; // rax
  __int64 v12; // rax

  if ( *(_WORD *)a1 != 23 )
  {
    v9 = -1073741503;
    goto LABEL_14;
  }
  if ( a2 && a3 )
  {
    a2->MaximumLength = 110;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x6EuLL, 'kAeS');
    a2->Buffer = Pool2;
    if ( !Pool2 )
    {
      v9 = -1073741801;
      goto LABEL_15;
    }
    *a3 = 1;
    a2->Length = 2
               * ((__int64)((unsigned int)RtlIpv6AddressToStringW((const struct in6_addr *)(a1 + 8), a2->Buffer)
                          - LODWORD(a2->Buffer)) >> 1);
  }
  if ( !a4 || !a5 )
  {
    return 0;
  }
  a4->MaximumLength = 16;
  v11 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'kAeS');
  a4->Buffer = v11;
  if ( !v11 )
  {
    v9 = -1073741801;
    goto LABEL_14;
  }
  *a5 = 1;
  if ( StringCchPrintfW(a4->Buffer, 8uLL, L"%d", (unsigned __int16)__ROL2__(*(_WORD *)(a1 + 2), 8)) >= 0 )
  {
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( a4->Buffer[v12] );
    a4->Length = 2 * v12;
    return 0;
  }
  v9 = -1073741811;
LABEL_14:
  if ( a3 )
  {
LABEL_15:
    if ( *a3 )
    {
      *a3 = 0;
      ExFreePoolWithTag(a2->Buffer, 0);
    }
  }
  if ( a5 && *a5 )
  {
    *a5 = 0;
    ExFreePoolWithTag(a4->Buffer, 0);
  }
  return v9;
}
