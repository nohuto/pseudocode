/*
 * XREFs of IPSecDeleteSaPair @ 0x1C0251C9C
 * Callers:
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C0251F74 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecUpdateSaPair @ 0x1C0253574 (IPSecUpdateSaPair.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C0264274 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecDeleteInboundSa @ 0x1C0251A68 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C0251BB4 (IPSecDeleteOutboundSa.c)
 *     IPSecTraceSaV4 @ 0x1C02614EC (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C02617C8 (IPSecTraceSaV6.c)
 */

__int64 __fastcall IPSecDeleteSaPair(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax
  bool v5; // zf
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0LL;
  v2 = a1;
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_33d971d19cac38bd063669ae6888d121_Traceguids);
    }
    if ( *(_DWORD *)(v2 + 120) == 4 )
      IPSecTraceSaV4(v2);
    else
      IPSecTraceSaV6(v2);
    v4 = WfpReportAppErrorAsNtStatus(v3, (int)"IPSecDeleteSaPair", -1073741823);
    v1 = v4;
    if ( v4 )
      WfpReportErrorIPSec(v4, "IPSecDeleteSaPair");
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
    {
      a1 = *(_QWORD *)(a1 + 8);
      v7 = v2;
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 8);
      v2 = v7;
    }
    v5 = *(_DWORD *)(v2 + 116) == 3;
    v8 = a1;
    if ( v5 )
      IPSecDeleteOutboundSa(&v8);
    IPSecDeleteInboundSa(&v7);
  }
  return v1;
}
