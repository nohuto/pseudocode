/*
 * XREFs of IPsecParseFwdPktForTransportLayerData
 * Callers:
 *     IPSecFwParseTunneledInnerPkt5Tulple
 *     IPsecParseFwdPkt
 * Callees:
 *     IppInspectSkipNetworkLayerHeaders
 *     IPsecParseFwdPktIcmp
 *     IPsecParseFwdPktTcp
 *     IPsecParseFwdPktUdp
 *     NetioRetreatNetBuffer
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecParseFwdPktForTransportLayerData(
        NET_BUFFER_LIST *fragmentGroupNblChain,
        int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  _NET_BUFFER **p_FirstNetBuffer; // r15
  int v7; // r14d
  NET_BUFFER_LIST *v8; // rdi
  unsigned int v9; // ebp
  ADDRESS_FAMILY v10; // ax
  int v11; // eax
  __int64 v12; // rcx
  const char *v13; // rdx
  __int64 v14; // rax
  int v15; // eax
  _BYTE *v16; // r14
  ULONG DataOffset; // edx
  NET_BUFFER_LIST *netBufferList; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0LL;
  p_FirstNetBuffer = &fragmentGroupNblChain->FirstNetBuffer;
  netBufferList = 0LL;
  v7 = a3;
  v8 = fragmentGroupNblChain;
  v9 = *(_DWORD *)(fragmentGroupNblChain->Link.Region + 40);
  if ( a2 )
  {
    v10 = 2;
    if ( *(_DWORD *)a4 != 4 )
    {
      v10 = 23;
    }
    v11 = FwpsReassembleForwardFragmentGroup0(v10, fragmentGroupNblChain, 0LL, 0, 0, &netBufferList);
    if ( v11 )
    {
      v13 = "FwpsReassembleForwardFragmentGroup0";
LABEL_6:
      v14 = WfpReportSysErrorAsNtStatus(v12, v13, v11);
      goto LABEL_15;
    }
    v8 = netBufferList;
  }
  v15 = *(_DWORD *)a4;
  LOBYTE(a3) = 1;
  *(_DWORD *)(a4 + 80) = v7;
  v16 = (_BYTE *)(a4 + 56);
  v11 = IppInspectSkipNetworkLayerHeaders(
          v15 != 4 ? 0x29 : 0,
          v8->FirstNetBuffer,
          a3,
          0,
          0LL,
          0LL,
          (_BYTE *)(a4 + 56),
          0LL);
  if ( v11 )
  {
    v13 = "IppInspectSkipNetworkLayerHeaders";
    goto LABEL_6;
  }
  if ( *v16 != 1 )
  {
    if ( *v16 == 6 )
    {
      v14 = IPsecParseFwdPktTcp(v8->FirstNetBuffer, a4);
      goto LABEL_15;
    }
    if ( *v16 == 17 )
    {
      v14 = IPsecParseFwdPktUdp(v8->FirstNetBuffer, a4);
      goto LABEL_15;
    }
    if ( *v16 != 58 )
    {
      goto LABEL_16;
    }
  }
  v14 = IPsecParseFwdPktIcmp(v8->FirstNetBuffer, (unsigned int *)a4);
LABEL_15:
  v4 = v14;
LABEL_16:
  if ( netBufferList )
  {
    FwpsFreeNetBufferList0(netBufferList);
  }
  DataOffset = (*p_FirstNetBuffer)->DataOffset;
  if ( DataOffset > v9 )
  {
    NetioRetreatNetBuffer(*p_FirstNetBuffer, DataOffset - v9, 0);
  }
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPsecParseFwdPktForTransportLayerData", 662LL);
  }
  return v4;
}
