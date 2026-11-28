/*
 * XREFs of WfpAleAuditEvent @ 0x1C0170CCC
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C0023C90 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0050134 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleAuthorizeSend @ 0x1C00507AC (WfpAleAuthorizeSend.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0054F48 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C0063540 (WfpAleAuthorizeReceive.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C00691EC (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAleAuthorizeConnect @ 0x1C0069D88 (WfpAleAuthorizeConnect.c)
 *     WfpAleAuthorizeAccept @ 0x1C00A3900 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     RtlStringCbCopyW @ 0x1C00C14C8 (RtlStringCbCopyW.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WfpAlepConvertAddressAndPortToSockAddr @ 0x1C00DE604 (WfpAlepConvertAddressAndPortToSockAddr.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     SetFirewallAuditMetadata @ 0x1C0170B40 (SetFirewallAuditMetadata.c)
 *     WfpReportSysErrorAsHResult @ 0x1C017C494 (WfpReportSysErrorAsHResult.c)
 */

PDEVICE_OBJECT *__fastcall WfpAleAuditEvent(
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
  PDEVICE_OBJECT *result; // rax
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
    LODWORD(v34[103]) = *(_DWORD *)(*(_QWORD *)(a7 + 8) + 8LL);
  else
    LODWORD(v34[103]) = 0;
  if ( !SetFirewallAuditMetadata(v32, a3, (__int64 *)&v31, (_UNICODE_STRING *)&v34[101], (_BYTE *)&v34[103] + 4) )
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
      v21 = **(unsigned int ***)(a7 + 16);
    else
      v21 = 0LL;
    WfpAlepConvertAddressAndPortToSockAddr(a6, v21, a8, (__int64)&v34[1]);
    WfpAlepConvertAddressAndPortToSockAddr(v22, a9, a10, (__int64)&v34[17]);
    v23 = pszSrc;
    if ( pszSrc )
    {
      v24 = WfpPoolAllocNonPaged(cbDest, 0x4B656C41u, (__int64 *)&pszDest);
      v25 = (const WCHAR *)pszDest;
      if ( v24 )
      {
LABEL_18:
        if ( v25 )
          WfpPoolFree((void **)&pszDest);
        goto LABEL_20;
      }
      v26 = RtlStringCbCopyW(pszDest, cbDest, v23);
      if ( v26 < 0 )
      {
        result = (PDEVICE_OBJECT *)WfpReportSysErrorAsHResult(v27, "RtlStringCbCopyW", (unsigned int)v26);
        if ( !result )
          goto LABEL_24;
        goto LABEL_18;
      }
      RtlInitUnicodeString((PUNICODE_STRING)&v34[37], v25);
    }
    result = (PDEVICE_OBJECT *)KfdAuditEvent(v34);
    goto LABEL_24;
  }
LABEL_20:
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    result = (PDEVICE_OBJECT *)WPP_SF_D(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 0xAu,
                                 (__int64)&WPP_fa5d2ccdb4db37add4422cfb2a35729d_Traceguids,
                                 a1);
  }
LABEL_24:
  if ( v31 )
    return (PDEVICE_OBJECT *)WfpPoolFree(&v31);
  return result;
}
