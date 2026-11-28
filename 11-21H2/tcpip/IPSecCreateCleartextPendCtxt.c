/*
 * XREFs of IPSecCreateCleartextPendCtxt @ 0x1C024CE54
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C0250484 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C007E37C (WfpNamedPoolFree.c)
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecDeepCopyPacket @ 0x1C024CF18 (IPSecDeepCopyPacket.c)
 *     IPsecCreatePktPendCtxt @ 0x1C024F678 (IPsecCreatePktPendCtxt.c)
 */

__int64 __fastcall IPSecCreateCleartextPendCtxt(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rcx
  __int64 PktPendCtxt; // rbx
  PVOID v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x21u, (__int64)&WPP_1364280f66a73e68df193c6f13dc49c3_Traceguids, a1);
  }
  PktPendCtxt = IPsecCreatePktPendCtxt(a1, a2, a3);
  if ( PktPendCtxt || (PktPendCtxt = IPSecDeepCopyPacket(v6, *a3, 1LL)) != 0 )
  {
    v9 = (PVOID)*a3;
    WfpNamedPoolFree(0x70617049u, &v9);
    *a3 = 0LL;
    WfpReportErrorIPSec(PktPendCtxt, "IPSecCreateCleartextPendCtxt");
  }
  return PktPendCtxt;
}
