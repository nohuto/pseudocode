/*
 * XREFs of IPsecVerifyFragment
 * Callers:
 *     IppAddFragmentToGroup
 *     Ipv4pReceiveFragment
 *     Ipv6pReceiveFragment
 * Callees:
 *     Feature_3900163386__private_IsEnabledDeviceUsage
 *     IPSecFireDiagEvent
 *     IPsecGetEffectiveSaFromContext
 *     IpSecGetSecurityContext
 *     IPsecMatchSas
 *     IpSecSetSecurityContext
 *     memset
 *     WfpReportAppErrorAsNtStatus
 */

__int64 __fastcall IPsecVerifyFragment(__int64 *a1, __int64 a2, int a3, unsigned int *a4, unsigned int *a5)
{
  unsigned int v5; // ebx
  __int64 SecurityContext; // rax
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 EffectiveSaFromContext; // rax
  __int64 v17; // r8
  int v18; // r8d
  bool v19; // zf
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  int v23[16]; // [rsp+40h] [rbp-48h] BYREF

  v5 = 0;
  if ( (_UNKNOWN *)*a1 == &gIPsecDummyReassemblyCtxtInitializer )
  {
    SecurityContext = IpSecGetSecurityContext(a2);
    *a1 = SecurityContext;
    if ( !SecurityContext )
    {
      return v5;
    }
    v11 = IpSecSetSecurityContext((NET_BUFFER_LIST *)a2, 0LL);
    goto LABEL_19;
  }
  if ( !(unsigned int)Feature_3900163386__private_IsEnabledDeviceUsage() )
  {
    if ( *a1 )
    {
      if ( !IpSecGetSecurityContext(a2) )
      {
        goto LABEL_17;
      }
      if ( *a1 )
      {
        return v5;
      }
    }
    v19 = IpSecGetSecurityContext(a2) == 0;
LABEL_16:
    if ( v19 )
    {
      return v5;
    }
    goto LABEL_17;
  }
  v12 = *a1;
  v13 = IpSecGetSecurityContext(a2);
  if ( !v12 )
  {
    v19 = v13 == 0;
    goto LABEL_16;
  }
  if ( v13 )
  {
    IPsecGetEffectiveSaFromContext(v12);
    EffectiveSaFromContext = IPsecGetEffectiveSaFromContext(v15);
    if ( v17 && EffectiveSaFromContext && IPsecMatchSas(v17, EffectiveSaFromContext) )
    {
      return v5;
    }
    v18 = -1070202877;
    goto LABEL_18;
  }
LABEL_17:
  v18 = -1070202873;
LABEL_18:
  v11 = WfpReportAppErrorAsNtStatus(v14, "IPsecVerifyFragment", v18);
LABEL_19:
  v5 = v11;
  if ( v11 )
  {
    memset(v23, 0, sizeof(v23));
    if ( a3 )
    {
      v20 = *(_OWORD *)a4;
      v23[0] = 6;
      v21 = *(_OWORD *)a5;
      *(_OWORD *)&v23[1] = v20;
      *(_OWORD *)&v23[5] = v21;
    }
    else
    {
      v23[1] = _byteswap_ulong(*a4);
      v23[0] = 4;
      v23[2] = _byteswap_ulong(*a5);
    }
    IPSecFireDiagEvent(v23, 0LL, 0LL, 1, 0, v5, a2);
  }
  return v5;
}
