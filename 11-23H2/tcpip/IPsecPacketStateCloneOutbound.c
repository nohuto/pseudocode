/*
 * XREFs of IPsecPacketStateCloneOutbound @ 0x1C025B514
 * Callers:
 *     IPsecPacketStateClone @ 0x1C007F6A0 (IPsecPacketStateClone.c)
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x1C004E7A8 (WfpAleReferenceEndpoint.c)
 *     IPSecPacketIsContextSendPass2 @ 0x1C005CC9C (IPSecPacketIsContextSendPass2.c)
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IpSecSetSecurityContext @ 0x1C01A48B0 (IpSecSetSecurityContext.c)
 *     IPSecRefOffloadParams @ 0x1C0257490 (IPSecRefOffloadParams.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C0269184 (IPSecCreateOutboundSessionContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C026934C (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPsecPacketStateCloneOutbound(__int64 a1, __int64 a2)
{
  _DWORD *SecurityContext; // rax
  __int64 v4; // rsi
  __int64 v5; // rax
  PVOID v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // r8
  _OWORD *v9; // rax
  _OWORD *v10; // rcx
  __int128 v11; // xmm1
  volatile signed __int32 *v12; // rdx
  __int64 v13; // rax
  __int128 v14; // xmm1
  volatile signed __int32 *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  PVOID Entry; // [rsp+50h] [rbp+18h] BYREF

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  Entry = 0LL;
  v4 = (__int64)SecurityContext;
  v5 = IPSecCreateOutboundSessionContext(&Entry, *SecurityContext & 8);
  v6 = Entry;
  v7 = v5;
  if ( v5 )
    goto LABEL_20;
  v8 = 4LL;
  v9 = (_OWORD *)v4;
  v10 = Entry;
  if ( (*(_DWORD *)v4 & 8) != 0 )
  {
    do
    {
      *v10 = *v9;
      v10[1] = v9[1];
      v10[2] = v9[2];
      v10[3] = v9[3];
      v10[4] = v9[4];
      v10[5] = v9[5];
      v10[6] = v9[6];
      v10 += 8;
      v11 = v9[7];
      v9 += 8;
      *(v10 - 1) = v11;
      --v8;
    }
    while ( v8 );
    *v10 = *v9;
    v10[1] = v9[1];
    v10[2] = v9[2];
    v10[3] = v9[3];
    v10[4] = v9[4];
    v10[5] = v9[5];
    v10[6] = v9[6];
    *((_QWORD *)v10 + 14) = *((_QWORD *)v9 + 14);
    v12 = (volatile signed __int32 *)*((_QWORD *)v6 + 77);
    if ( v12 )
      IPSecRefOffloadParams(13LL, v12);
    v13 = *((_QWORD *)v6 + 75);
    if ( v13 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 212));
      v6 = Entry;
    }
    if ( !IPSecPacketIsContextSendPass2(v4) && (*(_DWORD *)v4 & 0x8000000) != 0 )
      *(_DWORD *)v6 |= 0x8000000u;
  }
  else
  {
    do
    {
      *v10 = *v9;
      v10[1] = v9[1];
      v10[2] = v9[2];
      v10[3] = v9[3];
      v10[4] = v9[4];
      v10[5] = v9[5];
      v10[6] = v9[6];
      v10 += 8;
      v14 = v9[7];
      v9 += 8;
      *(v10 - 1) = v14;
      --v8;
    }
    while ( v8 );
    *(_QWORD *)v10 = *(_QWORD *)v9;
  }
  v15 = (volatile signed __int32 *)*((_QWORD *)v6 + 11);
  if ( v15 )
    IPSecRefOffloadParams(3LL, v15);
  *(_OWORD *)(v4 + 328) = 0LL;
  *(_QWORD *)(v4 + 344) = 0LL;
  memset((void *)(v4 + 104), 0, 0xD8uLL);
  if ( *(_QWORD *)(v4 + 504) )
  {
    *(_QWORD *)(v4 + 504) = 0LL;
    *(_DWORD *)(v4 + 512) = 0;
  }
  v16 = *((_QWORD *)v6 + 12);
  if ( v16 && !WfpAleReferenceEndpoint(v16, 8) )
  {
    *((_QWORD *)v6 + 12) = 0LL;
    v7 = WfpReportAppErrorAsNtStatus(v17, (int)"IPsecPacketStateCloneOutbound", -1073741738);
    if ( !v7 )
    {
LABEL_22:
      if ( v7 )
        WfpReportErrorIPSec(v7, "IPsecPacketStateCloneOutbound", 2990LL);
      return v7;
    }
LABEL_20:
    if ( v6 )
      IPSecDestroyOutboundSessionContextEx(v6);
    goto LABEL_22;
  }
  v7 = IpSecSetSecurityContext(a2, (__int64)v6);
  if ( v7 )
    goto LABEL_20;
  if ( (*(_DWORD *)v4 & 0x8000000) == 0 )
    *(_DWORD *)v6 &= ~0x200000u;
  *(_DWORD *)v6 &= 0xFFAFFFFF;
  return v7;
}
