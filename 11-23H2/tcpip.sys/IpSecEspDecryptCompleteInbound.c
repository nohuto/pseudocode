/*
 * XREFs of IpSecEspDecryptCompleteInbound
 * Callers:
 *     IppReceiveEspNbl
 * Callees:
 *     __security_check_cookie
 *     IPSecCompleteConf
 *     IPSecEspSignalPacketDropInbound
 *     IPSecFireDiagEvent
 *     IPSecGetCurrentSecurityInfo
 *     IPSecGetDstIPsecIPAddrFromFilter
 *     IpSecGetSecurityContext
 *     IPSecGetSrcIPsecIPAddrFromFilter
 *     IPsecHandleAuthFailureInbound
 *     IpsecReportPacketDropToPktMon
 *     IPSecSignalTransformCompleteInbound
 *     IPSecTracePacketProcessingFailure
 *     WfpErrorToNtStatus
 *     WfpReportAppErrorAsNtStatus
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
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // [rsp+60h] [rbp-78h] BYREF
  __int128 v23; // [rsp+68h] [rbp-70h] BYREF
  int v24; // [rsp+78h] [rbp-60h]
  __int128 v25; // [rsp+80h] [rbp-58h] BYREF
  int v26; // [rsp+90h] [rbp-48h]

  v4 = a3;
  LODWORD(v22) = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  v9 = *(_QWORD *)(SecurityContext + 8);
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v9, *(_DWORD *)(SecurityContext + 24));
  if ( (*(_DWORD *)IpSecGetSecurityContext(a1) & 0x4000) != 0 || (v11 = 0, !(_BYTE)v4) )
  {
LABEL_5:
    v13 = IPSecCompleteConf(
            *(_QWORD *)(SecurityContext + 248),
            SecurityContext + 32,
            0,
            *(_DWORD *)SecurityContext & 0x200,
            (PUCHAR)(SecurityContext + 304),
            &v22);
    if ( (unsigned int)WfpErrorToNtStatus(v13) != -1073700862
      || (_InterlockedIncrement(&dword_1C021E584),
          _InterlockedIncrement(&dword_1C021E5A8),
          (v13 = IPsecHandleAuthFailureInbound(SecurityContext)) == 0) )
    {
      if ( !v13 )
      {
        if ( (_DWORD)v22 )
        {
          *(_DWORD *)(SecurityContext + 292) = 1;
        }
        v14 = IPSecSignalTransformCompleteInbound(a1);
        LODWORD(v13) = v14;
        if ( !v14 )
        {
          _InterlockedExchangeAdd64(&qword_1C021E5C8, *(unsigned int *)(SecurityContext + 296));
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
      {
        break;
      }
      ++a2;
      if ( (unsigned int)v12 >= v4 )
      {
        goto LABEL_5;
      }
    }
    LODWORD(v13) = WfpReportAppErrorAsNtStatus(v12, "IpSecEspDecryptCompleteInbound", -1070202875);
  }
  IPSecTracePacketProcessingFailure("IpSecEspDecryptCompleteInbound", a1, v9, CurrentSecurityInfo);
  if ( byte_1C0222840 )
  {
    if ( (dword_1C021E6F8 & 2) != 0 )
    {
      v26 = 0;
      v24 = 0;
      v25 = 0LL;
      v23 = 0LL;
      IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 336), &v25);
      IPSecGetDstIPsecIPAddrFromFilter(v16, &v23);
      v17 = WfpErrorToNtStatus(v13);
      IpsecReportPacketDropToPktMon(a1, v17, 50, a4, 1, &v25, &v23, 0, 0, 0, -536838139);
    }
  }
  v18 = WfpErrorToNtStatus(v13);
  IPSecFireDiagEvent((int *)(SecurityContext + 336), 0LL, 0LL, 1, *(_DWORD *)(CurrentSecurityInfo + 4), v18, a1);
  IPSecEspSignalPacketDropInbound(v20, v19, v21);
  return v18;
}
