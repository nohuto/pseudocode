/*
 * XREFs of IPSecDeepCopyPacket
 * Callers:
 *     IPSecCreateCleartextPendCtxt
 *     IPSecPendOrCopyPacket
 * Callees:
 *     IpGetPacketFromRequestContext
 *     IpGetSessionInformationCopy
 *     IpSecGetSecurityContext
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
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
    v8 = WfpReportSysErrorAsNtStatus(v7, "IpGetSessionInformationCopy", SessionInformationCopy);
    v5 = v8;
    if ( v8 )
    {
      WfpReportErrorIPSec(v8, "IPSecDeepCopyPacket", 6694LL);
    }
  }
  else
  {
    PacketFromRequestContext = IpGetPacketFromRequestContext(*v3);
    if ( a3 )
    {
      *(_DWORD *)(IpSecGetSecurityContext(PacketFromRequestContext) + 512) = 1;
    }
  }
  return v5;
}
