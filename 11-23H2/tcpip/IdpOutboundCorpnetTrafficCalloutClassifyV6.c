/*
 * XREFs of IdpOutboundCorpnetTrafficCalloutClassifyV6 @ 0x1C0275508
 * Callers:
 *     IdpCalloutClassifyV6 @ 0x1C02748F0 (IdpCalloutClassifyV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     IdpProcessOutboundPacket @ 0x1C02759B4 (IdpProcessOutboundPacket.c)
 */

__int64 __fastcall IdpOutboundCorpnetTrafficCalloutClassifyV6(__int64 a1, NET_BUFFER_LIST *a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  NET_BUFFER_LIST *v5; // r10
  int v7; // r8d
  __int64 v8; // rax
  __int64 v9; // rax
  __int128 *v10; // rdi
  __int128 *v11; // rsi
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  NTSTATUS v14; // eax
  __int64 v15; // rcx
  NET_BUFFER_LIST *netBufferList; // [rsp+30h] [rbp-48h] BYREF
  __int128 v18; // [rsp+38h] [rbp-40h] BYREF
  __int128 v19; // [rsp+48h] [rbp-30h] BYREF

  v3 = *(_QWORD *)(a3 + 56);
  v4 = 0LL;
  netBufferList = 0LL;
  v5 = a2;
  v7 = *(_DWORD *)(*(_QWORD *)(v3 + 72) + 60LL);
  if ( (v7 & 0x10) == 0 )
  {
    v9 = *(_QWORD *)(a1 + 8);
    v10 = *(__int128 **)(v9 + 24);
    v11 = *(__int128 **)(v9 + 8);
    if ( (v7 & 0x20) != 0 )
      return v4;
    if ( *(_DWORD *)(v9 + 144) == 3 && (*(_DWORD *)(v9 + 152) & 0x40) != 0 )
    {
      v12 = *v10;
      v13 = *v11;
      v10 = &v18;
      v11 = &v19;
      v18 = v12;
      v19 = v13;
      v14 = FwpsReassembleForwardFragmentGroup0(0x17u, a2, 0LL, 0, 0, &netBufferList);
      if ( v14 )
      {
        v8 = WfpReportSysErrorAsNtStatus(v15, (int)"FwpsReassembleForwardFragmentGroup0", v14);
        goto LABEL_10;
      }
      v5 = netBufferList;
    }
    v8 = IdpProcessOutboundPacket(v10, v11, v5->Link.Region, a3);
    goto LABEL_10;
  }
  v8 = WfpReportAppErrorAsNtStatus(a1, (int)"IdpOutboundCorpnetTrafficCalloutClassifyV6", -1070170112);
LABEL_10:
  v4 = v8;
  if ( netBufferList )
    FwpsFreeNetBufferList0(netBufferList);
  if ( v4 )
    WfpReportError(v4, (int)"IdpOutboundCorpnetTrafficCalloutClassifyV6");
  return v4;
}
