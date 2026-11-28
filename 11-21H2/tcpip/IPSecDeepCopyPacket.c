/*
 * XREFs of IPSecDeepCopyPacket @ 0x1C024CF18
 * Callers:
 *     IPSecCreateCleartextPendCtxt @ 0x1C024CE54 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecPendOrCopyPacket @ 0x1C024E548 (IPSecPendOrCopyPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     IpGetPacketFromRequestContext @ 0x1C00D0280 (IpGetPacketFromRequestContext.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IpGetSessionInformationCopy @ 0x1C0179A90 (IpGetSessionInformationCopy.c)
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
      WfpReportErrorIPSec(v8, "IPSecDeepCopyPacket");
  }
  else
  {
    PacketFromRequestContext = IpGetPacketFromRequestContext(*v3);
    if ( a3 )
      *(_DWORD *)(IpSecGetSecurityContext(PacketFromRequestContext) + 512) = 1;
  }
  return v5;
}
