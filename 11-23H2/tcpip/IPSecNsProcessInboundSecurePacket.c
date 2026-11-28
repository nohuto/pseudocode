/*
 * XREFs of IPSecNsProcessInboundSecurePacket @ 0x1C0263744
 * Callers:
 *     IppReceiveEspNbl @ 0x1C019ECBC (IppReceiveEspNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecGetHeaderFromNetBuffer @ 0x1C01A80FC (IPSecGetHeaderFromNetBuffer.c)
 *     IPSecNsProcessInboundSecureIcmpPacket @ 0x1C026369C (IPSecNsProcessInboundSecureIcmpPacket.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C02638A8 (IPSecNsProcessInboundSecurePacketCommon.c)
 */

__int64 __fastcall IPSecNsProcessInboundSecurePacket(unsigned int a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 SecurityContext; // rax
  __int64 v6; // rbp
  __int64 v7; // rdi
  int v8; // eax
  int v9; // eax
  __int64 v11; // rax
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int8 *v13; // [rsp+38h] [rbp-40h] BYREF
  __int128 v14; // [rsp+40h] [rbp-38h] BYREF
  int v15; // [rsp+50h] [rbp-28h]

  v13 = 0LL;
  v12 = 0LL;
  v15 = 0;
  v3 = 0LL;
  v14 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a2);
  v6 = SecurityContext;
  if ( SecurityContext )
  {
    v7 = *(_QWORD *)(SecurityContext + 8);
    if ( *(_DWORD *)(v7 + 120) == 4 )
    {
      if ( *(_WORD *)(v7 + 1078) || (v8 = 0, *(_WORD *)(v7 + 1076)) )
        v8 = 1;
      if ( v8 )
      {
        if ( a1 <= 0x11 )
        {
          v9 = 131138;
          if ( _bittest(&v9, a1) )
          {
            IPSecGetHeaderFromNetBuffer(a1, *(_QWORD *)(a2 + 8), (__int64)&v14, (__int64 *)&v13);
            if ( v13 )
            {
              if ( a1 == 1 )
                v11 = IPSecNsProcessInboundSecureIcmpPacket(v7, *(_QWORD *)(a2 + 8), v13, &v12);
              else
                v11 = IPSecNsProcessInboundSecurePacketCommon(v7, a1, *(_QWORD *)(a2 + 8), (_DWORD)v13, (__int64)&v12);
              v3 = v11;
              if ( !v11 )
              {
                *(_QWORD *)(v6 + 16) = v12;
                return v3;
              }
            }
            else
            {
              v3 = WfpReportSysErrorAsNtStatus(0LL, (int)"IPSecGetHeaderFromNetBuffer", -1073741823);
            }
            if ( v3 )
              WfpReportErrorIPSec(v3, "IPSecNsProcessInboundSecurePacket", 580LL);
          }
        }
      }
    }
  }
  return v3;
}
