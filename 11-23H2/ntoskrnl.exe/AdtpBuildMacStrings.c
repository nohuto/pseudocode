/*
 * XREFs of AdtpBuildMacStrings
 * Callers:
 *     AdtpBuildSockAddrString
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlEthernetAddressToStringW
 */

__int64 __fastcall AdtpBuildMacStrings(const struct in_addr *a1, UNICODE_STRING *a2, _BYTE *a3)
{
  wchar_t **p_Buffer; // rcx
  unsigned int v7; // ebx
  wchar_t *Pool2; // rax
  wchar_t **v9; // rsi

  if ( a1->S_un.S_un_w.s_w1 != 33 )
  {
    p_Buffer = &a2->Buffer;
    v7 = -1073741503;
    if ( !a3 )
    {
      return v7;
    }
    goto LABEL_8;
  }
  if ( !a2 || !a3 )
  {
    return 0;
  }
  a2->MaximumLength = 36;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x24uLL, 'kAeS');
  v9 = &a2->Buffer;
  a2->Buffer = Pool2;
  if ( Pool2 )
  {
    *a3 = 1;
    a2->Length = 2
               * ((__int64)((unsigned int)RtlEthernetAddressToStringW((const DL_EUI48 *)&a1->S_un.S_un_w.s_w2, *v9)
                          - *(_DWORD *)v9) >> 1);
    return 0;
  }
  v7 = -1073741801;
  p_Buffer = v9;
LABEL_8:
  if ( *a3 )
  {
    *a3 = 0;
    ExFreePoolWithTag(*p_Buffer, 0);
  }
  return v7;
}
