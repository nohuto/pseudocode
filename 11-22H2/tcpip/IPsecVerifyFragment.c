/*
 * XREFs of IPsecVerifyFragment @ 0x1C01A329C
 * Callers:
 *     IppAddFragmentToGroup @ 0x1C019FE70 (IppAddFragmentToGroup.c)
 *     Ipv4pReceiveFragment @ 0x1C01B19AC (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C01B7BE0 (Ipv6pReceiveFragment.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     IpSecSetSecurityContext @ 0x1C01A3A30 (IpSecSetSecurityContext.c)
 *     IPSecFireDiagEvent @ 0x1C01A7548 (IPSecFireDiagEvent.c)
 */

__int64 __fastcall IPsecVerifyFragment(__int64 *a1, __int64 a2, int a3, unsigned int *a4, unsigned int *a5)
{
  unsigned int v6; // ebx
  __int64 SecurityContext; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  _DWORD v16[16]; // [rsp+40h] [rbp-48h] BYREF

  v6 = 0;
  if ( (_UNKNOWN *)*a1 != &gIPsecDummyReassemblyCtxtInitializer )
  {
    if ( *a1 )
    {
      if ( !IpSecGetSecurityContext(a2) )
      {
LABEL_8:
        v11 = WfpReportSysErrorAsNtStatus(v12, (int)"IPsecVerifyFragment", -1070202873);
        goto LABEL_9;
      }
      if ( *a1 )
        return v6;
    }
    if ( !IpSecGetSecurityContext(a2) )
      return v6;
    goto LABEL_8;
  }
  SecurityContext = IpSecGetSecurityContext(a2);
  *a1 = SecurityContext;
  if ( !SecurityContext )
    return v6;
  v11 = IpSecSetSecurityContext(a2, 0LL);
LABEL_9:
  v6 = v11;
  if ( v11 )
  {
    memset(v16, 0, sizeof(v16));
    if ( a3 )
    {
      v13 = *(_OWORD *)a4;
      v16[0] = 6;
      v14 = *(_OWORD *)a5;
      *(_OWORD *)&v16[1] = v13;
      *(_OWORD *)&v16[5] = v14;
    }
    else
    {
      v16[1] = _byteswap_ulong(*a4);
      v16[0] = 4;
      v16[2] = _byteswap_ulong(*a5);
    }
    IPSecFireDiagEvent((unsigned int)v16, 0, 0, 1, 0, v6, a2);
  }
  return v6;
}
