/*
 * XREFs of IPSecNsProcessInboundSecurePacket @ 0x1C025810C
 * Callers:
 *     IppReceiveEspNbl @ 0x1C0190B7C (IppReceiveEspNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecGetHeaderFromNetBuffer @ 0x1C0199FCC (IPSecGetHeaderFromNetBuffer.c)
 *     IPSecNsProcessInboundSecureIcmpPacket @ 0x1C025806C (IPSecNsProcessInboundSecureIcmpPacket.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C0258258 (IPSecNsProcessInboundSecurePacketCommon.c)
 */

__int64 __fastcall IPSecNsProcessInboundSecurePacket(unsigned int a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 SecurityContext; // rax
  __int64 v6; // rbp
  __int64 v7; // rdi
  int v8; // eax
  __int64 v10; // rax
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int8 *v12; // [rsp+38h] [rbp-40h] BYREF
  __int128 v13; // [rsp+40h] [rbp-38h] BYREF
  int v14; // [rsp+50h] [rbp-28h]

  v12 = 0LL;
  v11 = 0LL;
  v14 = 0;
  v3 = 0LL;
  v13 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a2);
  v6 = SecurityContext;
  if ( SecurityContext )
  {
    v7 = *(_QWORD *)(SecurityContext + 8);
    if ( *(_DWORD *)(v7 + 120) == 4 && (*(_WORD *)(v7 + 1030) || *(_WORD *)(v7 + 1028)) && a1 <= 0x11 )
    {
      v8 = 131138;
      if ( _bittest(&v8, a1) )
      {
        IPSecGetHeaderFromNetBuffer(a1, *(_QWORD *)(a2 + 8), (__int64)&v13, (__int64 *)&v12);
        if ( v12 )
        {
          if ( a1 == 1 )
            v10 = IPSecNsProcessInboundSecureIcmpPacket(v7, *(_QWORD *)(a2 + 8), v12, &v11);
          else
            v10 = IPSecNsProcessInboundSecurePacketCommon(v7, a1, *(_QWORD *)(a2 + 8), (_DWORD)v12, (__int64)&v11);
          v3 = v10;
          if ( !v10 )
          {
            *(_QWORD *)(v6 + 16) = v11;
            return v3;
          }
          goto LABEL_9;
        }
        v3 = WfpReportSysErrorAsNtStatus(0LL, (int)"IPSecGetHeaderFromNetBuffer", -1073741823);
        if ( v3 )
LABEL_9:
          WfpReportErrorIPSec(v3, "IPSecNsProcessInboundSecurePacket");
      }
    }
  }
  return v3;
}
