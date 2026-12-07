/*
 * XREFs of WfpAleAuditEvent
 * Callers:
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeConnect
 *     WfpAleAuthorizeReceive
 *     WfpAleAuthorizeSend
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpAlepAuthorizeOrClassifyPort
 *     WfpAleReauthorizeInboundConnection
 *     WfpAleReauthorizeOutboundConnection
 * Callees:
 *     __security_check_cookie
 *     memset
 *     RtlStringCbCopyW
 *     SetFirewallAuditMetadata
 *     WfpAlepConvertAddressAndPortToSockAddr
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportSysErrorAsHResult
 *     WPP_SF_d
 */

unsigned __int64 __fastcall WfpAleAuditEvent(
        int a1,
        __int16 a2,
        unsigned __int16 a3,
        const wchar_t *a4,
        size_t cbDest,
        __int16 a6,
        __int64 a7,
        __int16 a8,
        unsigned int *a9,
        __int16 a10,
        unsigned __int16 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        int a16,
        int a17,
        int a18,
        unsigned __int8 a19)
{
  unsigned int *v21; // rdx
  __int16 v22; // cx
  const wchar_t *v23; // rdi
  __int64 v24; // rax
  const WCHAR *v25; // rbx
  NTSTATUS v26; // eax
  __int64 v27; // rcx
  unsigned __int64 result; // rax
  NTSTRSAFE_PWSTR pszDest; // [rsp+38h] [rbp-C8h] BYREF
  void *v31; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+48h] [rbp-B8h]
  NTSTRSAFE_PCWSTR pszSrc; // [rsp+50h] [rbp-B0h]
  _QWORD v34[106]; // [rsp+60h] [rbp-A0h] BYREF

  v32 = a15;
  pszSrc = a4;
  memset(v34, 0, 0x348uLL);
  pszDest = 0LL;
  v31 = 0LL;
  LODWORD(v34[34]) = a11;
  LODWORD(v34[42]) = a16;
  HIDWORD(v34[48]) = a17;
  LODWORD(v34[49]) = a18;
  LODWORD(v34[50]) = a19;
  v34[33] = a3;
  LOWORD(v34[43]) = a2;
  LODWORD(v34[36]) = a1;
  v34[35] = a15;
  v34[44] = a12;
  v34[40] = a13;
  v34[41] = a14;
  if ( a7 )
  {
    LODWORD(v34[103]) = *(_DWORD *)(*(_QWORD *)(a7 + 8) + 8LL);
  }
  else
  {
    LODWORD(v34[103]) = 0;
  }
  if ( !SetFirewallAuditMetadata(v32, a3, &v31, (UNICODE_STRING *)&v34[101], (_BYTE *)&v34[103] + 4) )
  {
    if ( a1 == 5154 || a1 == 5155 )
    {
      LODWORD(v34[0]) = 4;
    }
    else if ( (unsigned int)(a1 - 5156) < 2 )
    {
      LODWORD(v34[0]) = 5;
    }
    else
    {
      LODWORD(v34[0]) = 3;
    }
    if ( a7 )
    {
      v21 = **(unsigned int ***)(a7 + 16);
    }
    else
    {
      v21 = 0LL;
    }
    WfpAlepConvertAddressAndPortToSockAddr(a6, v21, a8, (__int64)&v34[1]);
    WfpAlepConvertAddressAndPortToSockAddr(v22, a9, a10, (__int64)&v34[17]);
    v23 = pszSrc;
    if ( pszSrc )
    {
      v24 = WfpPoolAllocNonPaged(cbDest, 'KelA', &pszDest);
      v25 = pszDest;
      if ( v24 )
      {
LABEL_18:
        if ( v25 )
        {
          WfpPoolFree((void **)&pszDest);
        }
        goto LABEL_20;
      }
      v26 = RtlStringCbCopyW(pszDest, cbDest, v23);
      if ( v26 < 0 )
      {
        result = WfpReportSysErrorAsHResult(v27, "RtlStringCbCopyW", v26);
        if ( !result )
        {
          goto LABEL_24;
        }
        goto LABEL_18;
      }
      RtlInitUnicodeString((PUNICODE_STRING)&v34[37], v25);
    }
    result = KfdAuditEvent((__int64)v34);
    goto LABEL_24;
  }
LABEL_20:
  result = (unsigned __int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
  {
    result = WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_fa5d2ccdb4db37add4422cfb2a35729d_Traceguids, a1);
  }
LABEL_24:
  if ( v31 )
  {
    return WfpPoolFree(&v31);
  }
  return result;
}
