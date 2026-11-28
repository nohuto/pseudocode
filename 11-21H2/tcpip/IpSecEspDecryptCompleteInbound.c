/*
 * XREFs of IpSecEspDecryptCompleteInbound @ 0x1C025A3CC
 * Callers:
 *     IppReceiveEspNbl @ 0x1C0190B7C (IppReceiveEspNbl.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WfpErrorToNtStatus @ 0x1C016EC0C (WfpErrorToNtStatus.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1C01947C0 (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x1C0194848 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C0198320 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecFireDiagEvent @ 0x1C019A2B8 (IPSecFireDiagEvent.c)
 *     IPSecEspSignalPacketDropInbound @ 0x1C019AA54 (IPSecEspSignalPacketDropInbound.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C019CFA4 (IpsecReportPacketDropToPktMon.c)
 *     IPSecSignalTransformCompleteInbound @ 0x1C024F1C0 (IPSecSignalTransformCompleteInbound.c)
 *     IPSecTracePacketProcessingFailure @ 0x1C024F288 (IPSecTracePacketProcessingFailure.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C024F814 (IPsecHandleAuthFailureInbound.c)
 *     IPSecCompleteConf @ 0x1C0260B94 (IPSecCompleteConf.c)
 */

__int64 __fastcall IpSecEspDecryptCompleteInbound(__int64 a1, unsigned __int8 *a2, unsigned __int8 a3, ULONG a4)
{
  unsigned int v4; // ebp
  __int64 SecurityContext; // rdi
  __int64 v9; // r15
  __int64 CurrentSecurityInfo; // r14
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  unsigned int *v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // [rsp+60h] [rbp-78h] BYREF
  __int128 v19; // [rsp+68h] [rbp-70h] BYREF
  int v20; // [rsp+78h] [rbp-60h]
  __int128 v21; // [rsp+80h] [rbp-58h] BYREF
  int v22; // [rsp+90h] [rbp-48h]

  v4 = a3;
  LODWORD(v18) = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  v9 = *(_QWORD *)(SecurityContext + 8);
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v9, *(_DWORD *)(SecurityContext + 24));
  if ( (*(_DWORD *)IpSecGetSecurityContext(a1) & 0x4000) != 0 || (LODWORD(v11) = 0, !(_BYTE)v4) )
  {
LABEL_5:
    v12 = IPSecCompleteConf(
            *(_QWORD *)(SecurityContext + 248),
            (int)SecurityContext + 32,
            0,
            *(_DWORD *)SecurityContext & 0x200,
            (PUCHAR)(SecurityContext + 304),
            (__int64)&v18);
    if ( (unsigned int)WfpErrorToNtStatus(v12) != -1073700862
      || (_InterlockedIncrement(&dword_1C0214E64),
          _InterlockedIncrement(&dword_1C0214E88),
          (v12 = IPsecHandleAuthFailureInbound(SecurityContext)) == 0) )
    {
      if ( !v12 )
      {
        if ( (_DWORD)v18 )
          *(_DWORD *)(SecurityContext + 292) = 1;
        v13 = IPSecSignalTransformCompleteInbound(a1);
        LODWORD(v12) = v13;
        if ( !v13 )
        {
          _InterlockedExchangeAdd64(&qword_1C0214EA8, *(unsigned int *)(SecurityContext + 296));
          return 0LL;
        }
      }
    }
  }
  else
  {
    while ( 1 )
    {
      v11 = (unsigned int)(v11 + 1);
      if ( *a2 != (_DWORD)v11 )
        break;
      ++a2;
      if ( (unsigned int)v11 >= v4 )
        goto LABEL_5;
    }
    LODWORD(v12) = WfpReportAppErrorAsNtStatus(v11, (int)"IpSecEspDecryptCompleteInbound", -1070202875);
  }
  IPSecTracePacketProcessingFailure("IpSecEspDecryptCompleteInbound", a1, v9, CurrentSecurityInfo);
  if ( byte_1C0219170 )
  {
    if ( (qword_1C0214FD0 & 0x200000000LL) != 0 )
    {
      v22 = 0;
      v20 = 0;
      v21 = 0LL;
      v19 = 0LL;
      IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 336), &v21);
      IPSecGetDstIPsecIPAddrFromFilter(v15, &v19);
      v16 = WfpErrorToNtStatus(v12);
      IpsecReportPacketDropToPktMon(a1, v16, 50, a4, 1, &v21, &v19, 0, 0, 0, -536838139);
    }
  }
  v17 = WfpErrorToNtStatus(v12);
  IPSecFireDiagEvent((_BYTE *)(SecurityContext + 336), 0LL, 0LL, 1u, *(_DWORD *)(CurrentSecurityInfo + 4), v17, a1);
  IPSecEspSignalPacketDropInbound();
  return v17;
}
