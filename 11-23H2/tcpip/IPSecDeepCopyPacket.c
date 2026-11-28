/*
 * XREFs of IPSecDeepCopyPacket @ 0x1C02584D8
 * Callers:
 *     IPSecCreateCleartextPendCtxt @ 0x1C025840C (IPSecCreateCleartextPendCtxt.c)
 *     IPSecPendOrCopyPacket @ 0x1C0259B7C (IPSecPendOrCopyPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     IpGetPacketFromRequestContext @ 0x1C00DFEDC (IpGetPacketFromRequestContext.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IpGetSessionInformationCopy @ 0x1C0188238 (IpGetSessionInformationCopy.c)
 */

__int64 __fastcall IPSecDeepCopyPacket(__int64 a1, __int64 a2, int a3)
{
  __int64 *v3; // rdi
  __int64 v5; // rbx
  int SessionInformationCopy; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 PacketFromRequestContext; // rax

  v3 = (__int64 *)(a2 + 24);
  v5 = 0LL;
  SessionInformationCopy = IpGetSessionInformationCopy((__int64 *)(a2 + 24));
  if ( SessionInformationCopy )
  {
    v8 = WfpReportSysErrorAsNtStatus(v7, (int)"IpGetSessionInformationCopy", SessionInformationCopy);
    v5 = v8;
    if ( v8 )
      WfpReportErrorIPSec(v8, "IPSecDeepCopyPacket", 6694LL);
  }
  else
  {
    PacketFromRequestContext = IpGetPacketFromRequestContext(*v3);
    if ( a3 )
      *(_DWORD *)(IpSecGetSecurityContext(PacketFromRequestContext) + 512) = 1;
  }
  return v5;
}
