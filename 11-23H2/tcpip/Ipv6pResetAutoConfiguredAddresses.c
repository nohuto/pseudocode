/*
 * XREFs of Ipv6pResetAutoConfiguredAddresses @ 0x1C0094B30
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C0094AD8 (Ipv6pResetAutoConfiguredSettings.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0019DE8 (IppHandleAddressLifetimeTimeout.c)
 *     IppRefreshAddressLifetimes @ 0x1C0096008 (IppRefreshAddressLifetimes.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00AC07C (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall Ipv6pResetAutoConfiguredAddresses(__int64 a1, unsigned int a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  _OWORD v9[2]; // [rsp+20h] [rbp-48h] BYREF

  DWORD1(v9[0]) = 0;
  result = 0x624DD2F1A9FBE77LL * (MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a1 + 408) & 2) == 0 )
  {
    memset(v9, 0, sizeof(v9));
    while ( 1 )
    {
      result = IppEnumerateAdaptiveTableEntry(a1 + 608, v9);
      if ( !result )
        break;
      v6 = result - 72;
      if ( (*(_DWORD *)(result - 72 + 60) & 0xF0) == 0x40 )
      {
        IppRefreshAddressLifetimes((unsigned int)v5, v6);
        if ( TcpipPortTrackerMode != 2 && (TcpipPortTrackerMode != 1 || TcpipProductType != 194) )
        {
          if ( a2 < *(_DWORD *)(v6 + 172) )
            *(_DWORD *)(v6 + 172) = a2;
          if ( a2 < *(_DWORD *)(v6 + 176) )
            *(_DWORD *)(v6 + 176) = a2;
        }
        IppHandleAddressLifetimeTimeout(v6, v5, v7, v8);
      }
    }
    *(_DWORD *)(a1 + 520) = 0;
  }
  return result;
}
