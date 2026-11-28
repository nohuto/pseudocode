/*
 * XREFs of IPsecParseFwdPktForTransportLayerData @ 0x1C01AAA98
 * Callers:
 *     IPSecFwParseTunneledInnerPkt5Tulple @ 0x1C01A1800 (IPSecFwParseTunneledInnerPkt5Tulple.c)
 *     IPsecParseFwdPkt @ 0x1C0269414 (IPsecParseFwdPkt.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C0188980 (IppInspectSkipNetworkLayerHeaders.c)
 *     IPsecParseFwdPktIcmp @ 0x1C0269558 (IPsecParseFwdPktIcmp.c)
 *     IPsecParseFwdPktTcp @ 0x1C0269764 (IPsecParseFwdPktTcp.c)
 *     IPsecParseFwdPktUdp @ 0x1C026981C (IPsecParseFwdPktUdp.c)
 */

__int64 __fastcall IPsecParseFwdPktForTransportLayerData(
        NET_BUFFER_LIST *fragmentGroupNblChain,
        int a2,
        __int64 a3,
        int *a4)
{
  __int64 v4; // rbx
  struct _NET_BUFFER **p_FirstNetBuffer; // r15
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
    if ( *a4 != 4 )
      v10 = 23;
    v11 = FwpsReassembleForwardFragmentGroup0(v10, fragmentGroupNblChain, 0LL, 0, 0, &netBufferList);
    if ( v11 )
    {
      v13 = "FwpsReassembleForwardFragmentGroup0";
LABEL_6:
      v14 = WfpReportSysErrorAsNtStatus(v12, (int)v13, v11);
      goto LABEL_15;
    }
    v8 = netBufferList;
  }
  v15 = *a4;
  LOBYTE(a3) = 1;
  a4[20] = v7;
  v16 = a4 + 14;
  v11 = IppInspectSkipNetworkLayerHeaders(
          v15 != 4 ? 0x29 : 0,
          v8->FirstNetBuffer,
          a3,
          0,
          0LL,
          0LL,
          (_BYTE *)a4 + 56,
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
      v14 = IPsecParseFwdPktTcp(v8->Link.Region, a4);
      goto LABEL_15;
    }
    if ( *v16 == 17 )
    {
      v14 = IPsecParseFwdPktUdp(v8->Link.Region, a4);
      goto LABEL_15;
    }
    if ( *v16 != 58 )
      goto LABEL_16;
  }
  v14 = IPsecParseFwdPktIcmp(v8->Link.Region, a4);
LABEL_15:
  v4 = v14;
LABEL_16:
  if ( netBufferList )
    FwpsFreeNetBufferList0(netBufferList);
  DataOffset = (*p_FirstNetBuffer)->DataOffset;
  if ( DataOffset > v9 )
    NetioRetreatNetBuffer(*p_FirstNetBuffer, DataOffset - v9, 0);
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPsecParseFwdPktForTransportLayerData", 662LL);
  return v4;
}
