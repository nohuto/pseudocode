/*
 * XREFs of IPsecVerifyFragment @ 0x1C01961C4
 * Callers:
 *     IppAddFragmentToGroup @ 0x1C0192D34 (IppAddFragmentToGroup.c)
 *     Ipv4pReceiveFragment @ 0x1C01A52EC (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C01AC860 (Ipv6pReceiveFragment.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IpSecSetSecurityContext @ 0x1C0196950 (IpSecSetSecurityContext.c)
 *     IPSecFireDiagEvent @ 0x1C019A2B8 (IPSecFireDiagEvent.c)
 */

__int64 __fastcall IPsecVerifyFragment(__int64 *a1, __int64 a2, int a3, unsigned int *a4, unsigned int *a5)
{
  __int64 SecurityContext; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  _DWORD v16[16]; // [rsp+40h] [rbp-48h] BYREF

  if ( (_UNKNOWN *)*a1 == &gIPsecDummyReassemblyCtxtInitializer )
  {
    SecurityContext = IpSecGetSecurityContext(a2);
    *a1 = SecurityContext;
    if ( SecurityContext )
    {
      v10 = IpSecSetSecurityContext(a2, 0LL);
      goto LABEL_9;
    }
    return 0;
  }
  if ( *a1 )
  {
    if ( !IpSecGetSecurityContext(a2) )
      goto LABEL_8;
    if ( *a1 )
      return 0;
  }
  if ( !IpSecGetSecurityContext(a2) )
    return 0;
LABEL_8:
  v10 = WfpReportSysErrorAsNtStatus(v11, (int)"IPsecVerifyFragment", -1070202873);
LABEL_9:
  v12 = v10;
  if ( !v10 )
    return 0;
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
  IPSecFireDiagEvent((unsigned int)v16, 0, 0, 1, 0, v12, a2);
  return v12;
}
