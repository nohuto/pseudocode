/*
 * XREFs of IPsecCopyIPsecIdPublicToInternal @ 0x1C025E24C
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C01A5964 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C025B5B0 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPsecCopyLocalTokenFromPublicArray @ 0x1C025E394 (IPsecCopyLocalTokenFromPublicArray.c)
 *     IPsecCopyRemoteTokensFromPublicArray @ 0x1C025E3E8 (IPsecCopyRemoteTokensFromPublicArray.c)
 *     IPsecFreeIPsecId @ 0x1C025E578 (IPsecFreeIPsecId.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C026AAE8 (IPSecCopyKeyModuleBlob.c)
 */

__int64 __fastcall IPsecCopyIPsecIdPublicToInternal(__int64 *a1, int a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v14; // [rsp+20h] [rbp-60h] BYREF
  __int128 v15; // [rsp+30h] [rbp-50h]
  __int128 v16; // [rsp+40h] [rbp-40h] BYREF
  __int128 v17; // [rsp+50h] [rbp-30h]
  __int128 v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+70h] [rbp-10h]

  v19 = 0LL;
  v5 = -1LL;
  v6 = *a1;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( v6 )
  {
    *((_QWORD *)&v14 + 1) = v6;
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(v6 + 2 * v8) );
    LODWORD(v14) = 2 * v8 + 2;
  }
  v9 = a1[1];
  if ( v9 )
  {
    *((_QWORD *)&v15 + 1) = a1[1];
    do
      ++v5;
    while ( *(_WORD *)(v9 + 2 * v5) );
    LODWORD(v15) = 2 * v5 + 2;
  }
  v10 = IPSecCopyKeyModuleBlob(&v14, &v16);
  if ( v10
    || (IPsecCopyLocalTokenFromPublicArray(a1, &v16), (v10 = IPsecCopyRemoteTokensFromPublicArray(a1, &v16)) != 0) )
  {
    IPsecFreeIPsecId(&v16);
    WfpReportErrorIPSec(v10, "IPsecCopyIPsecIdPublicToInternal", 5074LL);
  }
  else
  {
    if ( (a2 & 0x100000) != 0 )
    {
      if ( a1[4] )
        *((_QWORD *)&v18 + 1) = a1[4];
    }
    else
    {
      *((_QWORD *)&v18 + 1) = 0LL;
    }
    v11 = v17;
    *(_OWORD *)a3 = v16;
    v12 = v18;
    *(_OWORD *)(a3 + 16) = v11;
    *(_QWORD *)&v11 = v19;
    *(_OWORD *)(a3 + 32) = v12;
    *(_QWORD *)(a3 + 48) = v11;
  }
  return v10;
}
