/*
 * XREFs of IppStopLinkLocalAddressConfiguration
 * Callers:
 *     IppDadComplete
 * Callees:
 *     __security_check_cookie
 *     IppEnumerateAdaptiveTableEntry
 *     IppNotifyLinkLocalAddressChange
 *     IppRemoveLocalAddressUnderLock
 */

void __fastcall IppStopLinkLocalAddressConfiguration(__int64 a1)
{
  int v2; // ecx
  void **v3; // rax
  _OWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_DWORD *)(a1 + 544) - 1;
  if ( v2 )
  {
    if ( v2 != 1 )
    {
      return;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 552) = 0;
  }
  memset(v4, 0, sizeof(v4));
  while ( 1 )
  {
    v3 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 608), (ULONG *)v4);
    if ( !v3 )
    {
      break;
    }
    if ( *((_BYTE *)v3 - 12) == 36 )
    {
      IppRemoveLocalAddressUnderLock((__int64)(v3 - 9), 0);
    }
  }
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
  {
    *(_OWORD *)(a1 + 556) = 0LL;
    IppNotifyLinkLocalAddressChange(a1);
  }
}
