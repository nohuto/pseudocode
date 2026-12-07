/*
 * XREFs of IppMulticastTraceError
 * Callers:
 *     IppAddSourcesToMulticastGroup
 *     IppCreateMulticastSessionState
 *     IppCreateMulticastSessionStateComplete
 * Callees:
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer
 */

int __fastcall IppMulticastTraceError(int a1, _DWORD *a2, __int64 a3, char a4, char a5)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // r10d

  if ( a2 && (v6 = *(_QWORD *)a2, *(int **)(*(_QWORD *)a2 + 40LL) == &Ipv4Global) )
  {
    if ( (unk_1C022270D & 4) != 0 )
    {
      if ( a3 )
      {
        v7 = *(unsigned int *)a3;
      }
      else
      {
        v7 = 0LL;
      }
      LODWORD(v6) = McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                      v7,
                      &TCPIP_IP_MULTICAST_ERROR,
                      a3,
                      a1,
                      a2[2],
                      v7,
                      0,
                      0LL,
                      a4,
                      a5);
    }
  }
  else if ( (unk_1C022270D & 4) != 0 )
  {
    if ( a2 )
    {
      v8 = a2[2];
    }
    else
    {
      LOBYTE(v8) = 0;
    }
    LODWORD(v6) = McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                    a3 != 0 ? 0x10 : 0,
                    &TCPIP_IP_MULTICAST_ERROR,
                    -a3,
                    a1,
                    v8,
                    0,
                    a3 != 0 ? 0x10 : 0,
                    a3 & -(__int64)(a3 != 0),
                    a4,
                    a5);
  }
  return v6;
}
