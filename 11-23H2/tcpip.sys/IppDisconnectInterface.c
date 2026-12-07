/*
 * XREFs of IppDisconnectInterface
 * Callers:
 *     IppSetSubInterfaceLinkStatusUnderLock
 * Callees:
 *     __security_check_cookie
 *     IppEnumerateAdaptiveTableEntry
 *     IppNotifyAddressChange
 *     IppNotifyInterfaceChange
 */

int __fastcall IppDisconnectInterface(__int64 a1)
{
  void **v2; // rax
  __int128 v4; // [rsp+30h] [rbp-38h] BYREF
  __int128 v5; // [rsp+40h] [rbp-28h]

  v4 = 0LL;
  v5 = 0LL;
  while ( 1 )
  {
    v2 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 608), (ULONG *)&v4);
    if ( !v2 )
    {
      break;
    }
    if ( *((_DWORD *)v2 + 8) == 4 )
    {
      IppNotifyAddressChange((__int64)(v2 - 9), 0, 4);
    }
  }
  *(_QWORD *)&v4 = 1LL;
  *((_QWORD *)&v4 + 1) = a1 + 40;
  *(_QWORD *)&v5 = 0x1000000004LL;
  return IppNotifyInterfaceChange(a1, 0, 0, (__int64)&v4, 11);
}
