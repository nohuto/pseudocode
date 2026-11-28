/*
 * XREFs of IpSecAhInitInbound @ 0x1C019B220
 * Callers:
 *     IppReceiveAuthenticationHeader @ 0x1C019167C (IppReceiveAuthenticationHeader.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_qd @ 0x1C01346E0 (WPP_SF_qd.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x1C01947E4 (IPSecGetFilterFromIPsecIPAddr.c)
 *     IPSecGetIPsecIPAddrFromPointer @ 0x1C0194824 (IPSecGetIPsecIPAddrFromPointer.c)
 *     IPsecInboundPktBailOutIfNotEnabled @ 0x1C0195BD4 (IPsecInboundPktBailOutIfNotEnabled.c)
 *     IPSecFireDiagEvent @ 0x1C019A2B8 (IPSecFireDiagEvent.c)
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C024D580 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecGetAhSaFramingRequirements @ 0x1C025AEE8 (IPSecGetAhSaFramingRequirements.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C025AF48 (IPSecSetupAhInitInboundOperationState.c)
 *     IPSecValidateAhInboundOnInit @ 0x1C025B000 (IPSecValidateAhInboundOnInit.c)
 */

__int64 __fastcall IpSecAhInitInbound(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int *a7,
        __int64 a8,
        __int64 a9,
        unsigned int *a10)
{
  int v14; // edx
  int v15; // edx
  unsigned __int32 v16; // r14d
  unsigned __int32 v17; // r15d
  __int64 inited; // rbx
  unsigned int *v19; // rbx
  unsigned int *v20; // r11
  __int64 v21; // rcx
  __int64 result; // rax
  __int64 v23; // [rsp+20h] [rbp-A9h]
  __int64 v24; // [rsp+50h] [rbp-79h] BYREF
  __int64 v25; // [rsp+58h] [rbp-71h] BYREF
  __int128 v26; // [rsp+60h] [rbp-69h] BYREF
  int v27; // [rsp+70h] [rbp-59h]
  __int128 v28; // [rsp+78h] [rbp-51h] BYREF
  int v29; // [rsp+88h] [rbp-41h]
  _BYTE v30[112]; // [rsp+90h] [rbp-39h] BYREF
  unsigned int v31; // [rsp+118h] [rbp+4Fh] BYREF
  __int64 v32; // [rsp+120h] [rbp+57h] BYREF

  v32 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  memset(v30, 0, 0x40uLL);
  v14 = 4;
  v31 = 0;
  v27 = 0;
  v29 = 0;
  if ( a2 )
    v14 = 6;
  v26 = 0LL;
  v28 = 0LL;
  IPSecGetIPsecIPAddrFromPointer(a6, v14, &v26);
  IPSecGetIPsecIPAddrFromPointer(a7, v15, &v28);
  v16 = _byteswap_ulong(*(_DWORD *)(a3 + 4));
  v17 = _byteswap_ulong(*(_DWORD *)(a3 + 8));
  inited = IPsecInboundPktBailOutIfNotEnabled((__int64)&v26, v16, 51);
  if ( !inited )
  {
    inited = IPSecDoCommonPerTransformInitInboundProcessing(
               a1,
               v16,
               v17,
               51,
               (__int64)&v26,
               (__int64)&v28,
               a8,
               (__int64)&v24,
               (__int64)&v32);
    if ( !inited )
    {
      v19 = a10;
      IPSecGetAhSaFramingRequirements(v32, a2, a9, (unsigned int)&v31, (__int64)a10, (__int64)&v25);
      if ( (unsigned int)IPSecValidateAhInboundOnInit(a3, *v20, *v19, a5) )
      {
        result = IPSecSetupAhInitInboundOperationState(v25, a3, a4, v31, v24);
        LODWORD(inited) = result;
        if ( !result )
          return result;
      }
      else
      {
        LODWORD(inited) = WfpReportSysErrorAsNtStatus(v21, (int)"IpSecAhInitInbound", -1070202875);
      }
    }
  }
  IPSecGetFilterFromIPsecIPAddr(&v26, (__int64)&v28, (__int64)v30);
  IPSecFireDiagEvent(v30, 0LL, 0LL, 1u, _byteswap_ulong(*(_DWORD *)(a3 + 4)), inited, a1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    LODWORD(v23) = _byteswap_ulong(*(_DWORD *)(a3 + 4));
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_d9c28283a65233f577b2b5987ab93db1_Traceguids,
      a1,
      v23);
  }
  return (unsigned int)inited;
}
