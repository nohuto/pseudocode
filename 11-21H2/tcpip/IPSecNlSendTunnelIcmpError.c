/*
 * XREFs of IPSecNlSendTunnelIcmpError @ 0x1C025D6C8
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C0196694 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C0198684 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecGetProviderContextFromClientInfo @ 0x1C019BFE0 (IPSecGetProviderContextFromClientInfo.c)
 *     IPSecGetReferenceObjectFromClientInfo @ 0x1C019BFFC (IPSecGetReferenceObjectFromClientInfo.c)
 */

__int64 __fastcall IPSecNlSendTunnelIcmpError(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  __int64 v9; // rbx
  volatile signed __int32 *ReferenceObjectFromClientInfo; // r12
  __int64 v11; // rcx
  __int64 ProviderContextFromClientInfo; // rax
  __int64 v13; // rsi
  int v14; // edx
  int v15; // eax
  __int64 v16; // rcx
  _QWORD v18[26]; // [rsp+38h] [rbp-A1h] BYREF

  v9 = 0LL;
  memset(v18, 0, sizeof(v18));
  ReferenceObjectFromClientInfo = (volatile signed __int32 *)IPSecGetReferenceObjectFromClientInfo(
                                                               (__int64)&gIPSecNPIClientInfo,
                                                               a4);
  if ( RoReferenceEx(ReferenceObjectFromClientInfo) )
  {
    ProviderContextFromClientInfo = IPSecGetProviderContextFromClientInfo((__int64)&gIPSecNPIClientInfo, a4);
    v18[0] = a1;
    v13 = ProviderContextFromClientInfo;
    if ( a4 )
    {
      LOWORD(v18[7]) = 58;
      v18[18] = a3 + 8;
    }
    else
    {
      LOWORD(v18[7]) = 1;
      v18[18] = a3 + 12;
    }
    LODWORD(v18[17]) = scopeid_unspecified;
    if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a2) )
      LODWORD(v18[20]) = *(_DWORD *)(a2 + 368);
    else
      LODWORD(v18[20]) = v14;
    LOWORD(v18[25]) = 1027;
    LOWORD(v18[6]) = -1;
    if ( a4 )
      LOWORD(v18[25]) = 2;
    HIDWORD(v18[25]) = _byteswap_ulong(a5);
    NetioReferenceNetBufferList(a1);
    *(_QWORD *)(a1 + 144) = 0LL;
    v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v13 + 8) + 32LL))(*(_QWORD *)v13, v18);
    if ( v15 )
      v9 = WfpReportSysErrorAsNtStatus(v16, (int)"GenerateControlMessage", v15);
    if ( _InterlockedExchangeAdd(ReferenceObjectFromClientInfo, 0xFFFFFFFE) == 3 )
      NmrClientDetachProviderComplete(*(HANDLE *)(v13 + 16));
  }
  else
  {
    v9 = WfpReportAppErrorAsNtStatus(v11, (int)"IPSecNlSendTunnelIcmpError", -1073741823);
  }
  if ( v9 )
    WfpReportErrorIPSec(v9, "IPSecNlSendTunnelIcmpError");
  return v9;
}
