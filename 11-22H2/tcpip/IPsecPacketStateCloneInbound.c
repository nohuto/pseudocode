/*
 * XREFs of IPsecPacketStateCloneInbound @ 0x1C025A308
 * Callers:
 *     IPsecPacketStateClone @ 0x1C007ED00 (IPsecPacketStateClone.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     ReferenceAdd @ 0x1C00E0AF6 (ReferenceAdd.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IpSecSetSecurityContext @ 0x1C01A3A30 (IpSecSetSecurityContext.c)
 *     IPSecRefOffloadParams @ 0x1C0256490 (IPSecRefOffloadParams.c)
 *     IPSecCreateInboundPacketContext @ 0x1C0268094 (IPSecCreateInboundPacketContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C02681D0 (IPSecDestroyInboundPacketContext.c)
 */

__int64 __fastcall IPsecPacketStateCloneInbound(__int64 a1, __int64 a2)
{
  _DWORD *SecurityContext; // rax
  _DWORD *v4; // rsi
  __int64 v5; // rax
  _QWORD *v6; // rbx
  __int64 v7; // rdi
  _OWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int128 v11; // xmm1
  volatile signed __int32 *v12; // rdx
  _OWORD *v13; // rdx
  __int128 v14; // xmm1
  volatile signed __int32 *v15; // rdx
  __int64 v16; // rdx
  PVOID Entry; // [rsp+40h] [rbp+18h] BYREF

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  Entry = 0LL;
  v4 = SecurityContext;
  v5 = IPSecCreateInboundPacketContext(*SecurityContext & 8, &Entry);
  v6 = Entry;
  v7 = v5;
  if ( v5 )
    goto LABEL_22;
  v8 = v4;
  if ( (*v4 & 8) != 0 )
  {
    v9 = (__int64)Entry;
    v10 = 4LL;
    do
    {
      *(_OWORD *)v9 = *v8;
      *(_OWORD *)(v9 + 16) = v8[1];
      *(_OWORD *)(v9 + 32) = v8[2];
      *(_OWORD *)(v9 + 48) = v8[3];
      *(_OWORD *)(v9 + 64) = v8[4];
      *(_OWORD *)(v9 + 80) = v8[5];
      *(_OWORD *)(v9 + 96) = v8[6];
      v9 += 128LL;
      v11 = v8[7];
      v8 += 8;
      *(_OWORD *)(v9 - 16) = v11;
      --v10;
    }
    while ( v10 );
    *(_OWORD *)v9 = *v8;
    *(_OWORD *)(v9 + 16) = v8[1];
    *(_OWORD *)(v9 + 32) = v8[2];
    *(_QWORD *)(v9 + 48) = *((_QWORD *)v8 + 6);
    v12 = (volatile signed __int32 *)*((_QWORD *)v4 + 70);
    if ( v12 )
      IPSecRefOffloadParams(4LL, v12);
  }
  else
  {
    v13 = Entry;
    v9 = 3LL;
    do
    {
      *v13 = *v8;
      v13[1] = v8[1];
      v13[2] = v8[2];
      v13[3] = v8[3];
      v13[4] = v8[4];
      v13[5] = v8[5];
      v13[6] = v8[6];
      v13 += 8;
      v14 = v8[7];
      v8 += 8;
      *(v13 - 1) = v14;
      --v9;
    }
    while ( v9 );
    *v13 = *v8;
    v13[1] = v8[1];
    v13[2] = v8[2];
    v13[3] = v8[3];
    v13[4] = v8[4];
    *((_QWORD *)v13 + 10) = *((_QWORD *)v8 + 10);
  }
  v15 = (volatile signed __int32 *)v6[1];
  if ( v15 )
    IPSecRefOffloadParams(4LL, v15);
  v16 = v6[2];
  if ( v16 )
    ReferenceAdd(v9, (volatile signed __int32 *)(v16 + 80));
  *((_OWORD *)v4 + 16) = 0LL;
  *((_QWORD *)v4 + 34) = 0LL;
  memset(v4 + 8, 0, 0xD8uLL);
  v7 = IpSecSetSecurityContext(a2, (__int64)v6);
  if ( v7 )
  {
LABEL_22:
    if ( !v6 || (IPSecDestroyInboundPacketContext(v6), v7) )
      WfpReportErrorIPSec(v7, "IPsecPacketStateCloneInbound", 3072LL);
  }
  else
  {
    *(_DWORD *)v6 &= 0xFF8FFFFF;
  }
  return v7;
}
