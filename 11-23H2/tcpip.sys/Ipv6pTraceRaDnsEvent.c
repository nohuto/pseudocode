/*
 * XREFs of Ipv6pTraceRaDnsEvent
 * Callers:
 *     Ipv6pResetAutoConfiguredDnsSettings
 *     Ipv6pRouterDnsTimeout
 *     Ipv6pUpdateDNSSL
 *     Ipv6pUpdateRDNSS
 * Callees:
 *     McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer
 */

void __fastcall Ipv6pTraceRaDnsEvent(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const char *a5,
        unsigned int a6,
        int a7,
        int a8)
{
  char v9; // r10
  __int64 v10; // r8

  if ( (unk_1C022270C & 1) != 0 )
  {
    v9 = 0;
    if ( a6 )
    {
      if ( a6 == -1 )
      {
        v9 = -1;
      }
      else if ( a8 - a7 < a6 )
      {
        v9 = a6 - (a8 - a7);
      }
    }
    v10 = a4 != 0 ? 0x10 : 0;
    McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
      *(_QWORD *)a2,
      a3 != 0 ? 0x10 : 0,
      v10,
      a1,
      *(_DWORD *)(a2 + 8),
      **(_DWORD **)a2,
      a3 != 0 ? 0x10 : 0,
      a3,
      v10,
      a4,
      a5,
      v9);
  }
}
