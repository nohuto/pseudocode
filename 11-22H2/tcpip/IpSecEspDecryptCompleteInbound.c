/*
 * XREFs of IpSecEspDecryptCompleteInbound @ 0x1C02649D4
 * Callers:
 *     IppReceiveEspNbl @ 0x1C019DF5C (IppReceiveEspNbl.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     WfpErrorToNtStatus @ 0x1C00DE786 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C00E09B6 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1C01A1914 (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x1C01A1938 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecFireDiagEvent @ 0x1C01A7548 (IPSecFireDiagEvent.c)
 *     IPSecEspSignalPacketDropInbound @ 0x1C01A7CAC (IPSecEspSignalPacketDropInbound.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C01AA5F8 (IpsecReportPacketDropToPktMon.c)
 *     IPSecSignalTransformCompleteInbound @ 0x1C0259820 (IPSecSignalTransformCompleteInbound.c)
 *     IPSecTracePacketProcessingFailure @ 0x1C02598F4 (IPSecTracePacketProcessingFailure.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C0259EA0 (IPsecHandleAuthFailureInbound.c)
 *     IPSecCompleteConf @ 0x1C026AD48 (IPSecCompleteConf.c)
 */

__int64 __fastcall IpSecEspDecryptCompleteInbound(__int64 a1, unsigned __int8 *a2, unsigned __int8 a3, ULONG a4)
{
  unsigned int v4; // ebp
  __int64 SecurityContext; // rdi
  __int64 v9; // r15
  __int64 CurrentSecurityInfo; // r14
  int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rax
  unsigned int *v16; // rcx
  unsigned int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // [rsp+60h] [rbp-78h] BYREF
  __int128 v20; // [rsp+68h] [rbp-70h] BYREF
  int v21; // [rsp+78h] [rbp-60h]
  __int128 v22; // [rsp+80h] [rbp-58h] BYREF
  int v23; // [rsp+90h] [rbp-48h]

  v4 = a3;
  LODWORD(v19) = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  v9 = *(_QWORD *)(SecurityContext + 8);
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v9, *(_DWORD *)(SecurityContext + 24));
  if ( (*(_DWORD *)IpSecGetSecurityContext(a1) & 0x4000) != 0 || (v11 = 0, !(_BYTE)v4) )
  {
LABEL_5:
    v13 = IPSecCompleteConf(
            *(_QWORD *)(SecurityContext + 248),
            (int)SecurityContext + 32,
            0,
            *(_DWORD *)SecurityContext & 0x200,
            (PUCHAR)(SecurityContext + 304),
            (__int64)&v19);
    if ( (unsigned int)WfpErrorToNtStatus(v13) != -1073700862
      || (_InterlockedIncrement(&dword_1C021D5C4),
          _InterlockedIncrement(&dword_1C021D5E8),
          (v13 = IPsecHandleAuthFailureInbound(SecurityContext)) == 0) )
    {
      if ( !v13 )
      {
        if ( (_DWORD)v19 )
          *(_DWORD *)(SecurityContext + 292) = 1;
        v14 = IPSecSignalTransformCompleteInbound(a1);
        LODWORD(v13) = v14;
        if ( !v14 )
        {
          _InterlockedExchangeAdd64(&qword_1C021D608, *(unsigned int *)(SecurityContext + 296));
          return 0LL;
        }
      }
    }
  }
  else
  {
    while ( 1 )
    {
      v12 = (unsigned int)(v11 + 1);
      v11 = v12;
      if ( *a2 != (_DWORD)v12 )
        break;
      ++a2;
      if ( (unsigned int)v12 >= v4 )
        goto LABEL_5;
    }
    LODWORD(v13) = WfpReportAppErrorAsNtStatus(v12, (int)"IpSecEspDecryptCompleteInbound", -1070202875);
  }
  IPSecTracePacketProcessingFailure("IpSecEspDecryptCompleteInbound", a1, v9, CurrentSecurityInfo);
  if ( byte_1C0221880 )
  {
    if ( (dword_1C021D738 & 2) != 0 )
    {
      v23 = 0;
      v21 = 0;
      v22 = 0LL;
      v20 = 0LL;
      IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 336), &v22);
      IPSecGetDstIPsecIPAddrFromFilter(v16, &v20);
      v17 = WfpErrorToNtStatus(v13);
      IpsecReportPacketDropToPktMon(a1, v17, 50, a4, 1, &v22, &v20, 0, 0, 0, -536838139);
    }
  }
  v18 = WfpErrorToNtStatus(v13);
  IPSecFireDiagEvent((_BYTE *)(SecurityContext + 336), 0LL, 0LL, 1u, *(_DWORD *)(CurrentSecurityInfo + 4), v18, a1);
  IPSecEspSignalPacketDropInbound();
  return v18;
}
