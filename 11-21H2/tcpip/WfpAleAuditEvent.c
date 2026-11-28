/*
 * XREFs of WfpAleAuditEvent @ 0x1C016296C
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C000EE8C (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1C0010CF0 (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeReceive @ 0x1C0016D4C (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeConnect @ 0x1C0049DAC (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C005959C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAleAuthorizeSend @ 0x1C0060110 (WfpAleAuthorizeSend.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0063FD4 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C00AD5F4 (WfpAlepAuthorizeOrClassifyListen.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     RtlStringCbCopyW @ 0x1C00B699C (RtlStringCbCopyW.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAlepConvertAddressAndPortToSockAddr @ 0x1C00CF844 (WfpAlepConvertAddressAndPortToSockAddr.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     SetFirewallAuditMetadata @ 0x1C01627E0 (SetFirewallAuditMetadata.c)
 *     WfpReportSysErrorAsHResult @ 0x1C016EC6C (WfpReportSysErrorAsHResult.c)
 */

PDEVICE_OBJECT *__fastcall WfpAleAuditEvent(
        unsigned int a1,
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
  int v21; // eax
  unsigned int *v22; // rdx
  __int16 v23; // cx
  const wchar_t *v24; // rdi
  __int64 v25; // rax
  const WCHAR *v26; // rbx
  NTSTATUS v27; // eax
  __int64 v28; // rcx
  PDEVICE_OBJECT *result; // rax
  NTSTRSAFE_PWSTR pszDest; // [rsp+38h] [rbp-C8h] BYREF
  void *v32; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+48h] [rbp-B8h]
  NTSTRSAFE_PCWSTR pszSrc; // [rsp+50h] [rbp-B0h]
  _QWORD v35[104]; // [rsp+60h] [rbp-A0h] BYREF

  v33 = a15;
  pszSrc = a4;
  memset(v35, 0, sizeof(v35));
  pszDest = 0LL;
  v32 = 0LL;
  LODWORD(v35[34]) = a11;
  LODWORD(v35[42]) = a16;
  HIDWORD(v35[48]) = a17;
  LODWORD(v35[49]) = a18;
  LODWORD(v35[50]) = a19;
  v35[33] = a3;
  LOWORD(v35[43]) = a2;
  LODWORD(v35[36]) = a1;
  v35[35] = a15;
  v35[44] = a12;
  v35[40] = a13;
  v35[41] = a14;
  if ( a7 )
    LODWORD(v35[103]) = *(_DWORD *)(*(_QWORD *)(a7 + 8) + 8LL);
  else
    LODWORD(v35[103]) = 0;
  if ( !SetFirewallAuditMetadata(v33, a3, (__int64 *)&v32, (_UNICODE_STRING *)&v35[101], (_BYTE *)&v35[103] + 4) )
  {
    if ( a1 <= 0x1423 )
    {
      LODWORD(v35[0]) = 4;
    }
    else
    {
      v21 = 5;
      if ( a1 > 0x1425 )
        v21 = 3;
      LODWORD(v35[0]) = v21;
    }
    if ( a7 )
      v22 = **(unsigned int ***)(a7 + 16);
    else
      v22 = 0LL;
    WfpAlepConvertAddressAndPortToSockAddr(a6, v22, a8, (__int64)&v35[1]);
    WfpAlepConvertAddressAndPortToSockAddr(v23, a9, a10, (__int64)&v35[17]);
    v24 = pszSrc;
    if ( pszSrc )
    {
      v25 = WfpPoolAllocNonPaged(cbDest, 0x4B656C41u, (__int64 *)&pszDest);
      v26 = (const WCHAR *)pszDest;
      if ( v25 )
      {
LABEL_17:
        if ( v26 )
          WfpPoolFree((void **)&pszDest);
        goto LABEL_19;
      }
      v27 = RtlStringCbCopyW(pszDest, cbDest, v24);
      if ( v27 < 0 )
      {
        result = (PDEVICE_OBJECT *)WfpReportSysErrorAsHResult(v28, "RtlStringCbCopyW", (unsigned int)v27);
        if ( !result )
          goto LABEL_23;
        goto LABEL_17;
      }
      RtlInitUnicodeString((PUNICODE_STRING)&v35[37], v26);
    }
    result = (PDEVICE_OBJECT *)KfdAuditEvent(v35);
    goto LABEL_23;
  }
LABEL_19:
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
LABEL_23:
  if ( v32 )
    return (PDEVICE_OBJECT *)WfpPoolFree(&v32);
  return result;
}
