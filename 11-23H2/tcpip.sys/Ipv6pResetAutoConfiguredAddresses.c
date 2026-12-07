/*
 * XREFs of Ipv6pResetAutoConfiguredAddresses
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings
 * Callees:
 *     __security_check_cookie
 *     IppEnumerateAdaptiveTableEntry
 *     IppHandleAddressLifetimeTimeout
 *     IppRefreshAddressLifetimes
 */

void **__fastcall Ipv6pResetAutoConfiguredAddresses(__int64 a1, unsigned int a2)
{
  void **result; // rax
  unsigned __int64 v5; // rdi
  void **v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  _OWORD v9[2]; // [rsp+20h] [rbp-48h] BYREF

  DWORD1(v9[0]) = 0;
  result = (void **)(0x624DD2F1A9FBE77LL * (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL));
  v5 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a1 + 408) & 2) == 0 )
  {
    memset(v9, 0, sizeof(v9));
    while ( 1 )
    {
      result = IppEnumerateAdaptiveTableEntry((void **)(a1 + 608), (ULONG *)v9);
      if ( !result )
      {
        break;
      }
      v6 = result - 9;
      if ( (*((_DWORD *)result - 3) & 0xF0) == 0x40 )
      {
        IppRefreshAddressLifetimes(v5, v6);
        if ( TcpipPortTrackerMode != 2 && (TcpipPortTrackerMode != 1 || TcpipProductType != 194) )
        {
          if ( a2 < *((_DWORD *)v6 + 43) )
          {
            *((_DWORD *)v6 + 43) = a2;
          }
          if ( a2 < *((_DWORD *)v6 + 44) )
          {
            *((_DWORD *)v6 + 44) = a2;
          }
        }
        IppHandleAddressLifetimeTimeout((__int64)v6, v5, v7, v8);
      }
    }
    *(_DWORD *)(a1 + 520) = 0;
  }
  return result;
}
