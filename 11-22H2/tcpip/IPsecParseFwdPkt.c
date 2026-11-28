/*
 * XREFs of IPsecParseFwdPkt @ 0x1C0269414
 * Callers:
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C025FF58 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C0261000 (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     memset @ 0x1C00D4400 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C01AAA98 (IPsecParseFwdPktForTransportLayerData.c)
 */

__int64 __fastcall IPsecParseFwdPkt(NET_BUFFER_LIST *fragmentGroupNblChain, __int64 a2, unsigned int a3, _OWORD *a4)
{
  unsigned int v7; // edi
  _DWORD *v9; // rdx
  _OWORD *v10; // rax
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rbx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  _BYTE v20[96]; // [rsp+20h] [rbp-60h] BYREF

  v7 = 0;
  memset(&v20[4], 0, 0x5CuLL);
  v9 = *(_DWORD **)(a2 + 8);
  if ( *(_WORD *)a2 == 8 )
  {
    *(_DWORD *)v20 = 4;
    if ( a3 )
    {
      *(_DWORD *)&v20[4] = v9[6];
      v11 = v9[2];
    }
    else
    {
      *(_DWORD *)&v20[4] = v9[2];
      v11 = v9[6];
    }
    *(_DWORD *)&v20[8] = v11;
  }
  else
  {
    *(_DWORD *)v20 = 6;
    if ( a3 )
    {
      *(_OWORD *)&v20[4] = *(_OWORD *)*((_QWORD *)v9 + 3);
      v10 = (_OWORD *)*((_QWORD *)v9 + 1);
    }
    else
    {
      *(_OWORD *)&v20[4] = *(_OWORD *)*((_QWORD *)v9 + 1);
      v10 = (_OWORD *)*((_QWORD *)v9 + 3);
    }
    *(_OWORD *)&v20[20] = *v10;
  }
  if ( v9[36] == 3 )
    v7 = v9[38];
  v12 = IPsecParseFwdPktForTransportLayerData(fragmentGroupNblChain, (v7 >> 6) & 1, a3, (int *)v20);
  v13 = v12;
  if ( v12 )
  {
    WfpReportErrorIPSec(v12, "IPsecParseFwdPkt", 532LL);
  }
  else
  {
    v14 = *(_OWORD *)&v20[16];
    *a4 = *(_OWORD *)v20;
    v15 = *(_OWORD *)&v20[32];
    a4[1] = v14;
    v16 = *(_OWORD *)&v20[48];
    a4[2] = v15;
    v17 = *(_OWORD *)&v20[64];
    a4[3] = v16;
    *(_DWORD *)&v20[88] = 1;
    v18 = *(_OWORD *)&v20[80];
    a4[4] = v17;
    a4[5] = v18;
  }
  return v13;
}
