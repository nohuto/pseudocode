/*
 * XREFs of IPsecParseFwdPktIcmpError @ 0x1C0269678
 * Callers:
 *     IPsecParseFwdPktIcmp @ 0x1C0269558 (IPsecParseFwdPktIcmp.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C0188980 (IppInspectSkipNetworkLayerHeaders.c)
 *     IPsecParseFwdPktIcmp @ 0x1C0269558 (IPsecParseFwdPktIcmp.c)
 *     IPsecParseFwdPktTcp @ 0x1C0269764 (IPsecParseFwdPktTcp.c)
 *     IPsecParseFwdPktUdp @ 0x1C026981C (IPsecParseFwdPktUdp.c)
 */

__int64 __fastcall IPsecParseFwdPktIcmpError(struct _NET_BUFFER *a1, __int64 a2, __int64 a3)
{
  unsigned __int8 *v3; // rbp
  __int64 v4; // rbx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  __int64 v15; // rax

  v3 = (unsigned __int8 *)(a2 + 56);
  v4 = 0LL;
  LOBYTE(a3) = 1;
  v7 = IppInspectSkipNetworkLayerHeaders(*(_DWORD *)a2 != 4 ? 0x29 : 0, a1, a3, 0, 0LL, 0LL, (_BYTE *)(a2 + 56), 0LL);
  if ( !v7 )
  {
    v10 = *v3;
    *(_DWORD *)(a2 + 80) = *(_DWORD *)(a2 + 80) != 1;
    v11 = v10 - 1;
    if ( v11 )
    {
      v12 = v11 - 5;
      if ( v12 )
      {
        v13 = v12 - 11;
        if ( v13 )
        {
          if ( v13 != 41 )
            return v4;
          goto LABEL_7;
        }
        v15 = IPsecParseFwdPktUdp(a1, a2);
      }
      else
      {
        v15 = IPsecParseFwdPktTcp(a1, a2);
      }
      v4 = v15;
      if ( !v15 )
        return v4;
      goto LABEL_9;
    }
LABEL_7:
    v9 = IPsecParseFwdPktIcmp(a1, (int *)a2);
    goto LABEL_8;
  }
  v9 = WfpReportSysErrorAsNtStatus(v8, (int)"IppInspectSkipNetworkLayerHeaders", v7);
LABEL_8:
  v4 = v9;
LABEL_9:
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPsecParseFwdPktIcmpError", 1126LL);
  return v4;
}
