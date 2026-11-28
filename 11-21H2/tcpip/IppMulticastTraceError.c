/*
 * XREFs of IppMulticastTraceError @ 0x1C018C038
 * Callers:
 *     IppCreateMulticastSessionState @ 0x1C008CFBC (IppCreateMulticastSessionState.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C008D460 (IppCreateMulticastSessionStateComplete.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C008D874 (IppAddSourcesToMulticastGroup.c)
 * Callees:
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x1C017F178 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
 */

int __fastcall IppMulticastTraceError(int a1, _DWORD *a2, unsigned int *a3, char a4, char a5)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // r9d

  if ( a2 && (v7 = *(_QWORD *)a2, *(int **)(*(_QWORD *)a2 + 40LL) == &Ipv4Global) )
  {
    if ( (byte_1C021908D & 4) != 0 )
    {
      if ( a3 )
        v8 = *a3;
      else
        v8 = 0LL;
      LODWORD(v7) = McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                      v8,
                      &TCPIP_IP_MULTICAST_ERROR,
                      (__int64)a3,
                      a1,
                      a2[2],
                      v8,
                      0,
                      0LL,
                      a4,
                      a5);
    }
  }
  else if ( (byte_1C021908D & 4) != 0 )
  {
    if ( a2 )
      v9 = a2[2];
    else
      LOBYTE(v9) = 0;
    LODWORD(v7) = McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                    a3 != 0LL ? 0x10 : 0,
                    &TCPIP_IP_MULTICAST_ERROR,
                    (__int64)a3,
                    a1,
                    v9,
                    0,
                    a3 != 0LL ? 0x10 : 0,
                    (__int64)a3,
                    a4,
                    a5);
  }
  return v7;
}
