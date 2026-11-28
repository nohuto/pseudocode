/*
 * XREFs of IpSecEspInitInbound @ 0x1C01A9078
 * Callers:
 *     IppReceiveEspNbl @ 0x1C019ECBC (IppReceiveEspNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x1C00E165E (IPSecGetFilterFromIPsecIPAddr.c)
 *     IPSecGetIPsecIPAddrFromPointer @ 0x1C00E169E (IPSecGetIPsecIPAddrFromPointer.c)
 *     WPP_SF_qD @ 0x1C01474FC (WPP_SF_qD.c)
 *     IPsecInboundPktBailOutIfNotEnabled @ 0x1C01A3AB0 (IPsecInboundPktBailOutIfNotEnabled.c)
 *     IPSecFireDiagEvent @ 0x1C01A83FC (IPSecFireDiagEvent.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C01AB4A8 (IpsecReportPacketDropToPktMon.c)
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C0258B38 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecGetEspSaFramingRequirements @ 0x1C02652B0 (IPSecGetEspSaFramingRequirements.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C02653C0 (IPSecSetupEspInitInboundOperationState.c)
 *     IPSecValidateEspInboundOnInit @ 0x1C02654D8 (IPSecValidateEspInboundOnInit.c)
 */

__int64 __fastcall IpSecEspInitInbound(
        __int64 a1,
        int a2,
        unsigned int *a3,
        int a4,
        int a5,
        unsigned int *a6,
        unsigned int *a7,
        __int64 a8,
        _DWORD *a9,
        __int64 a10,
        __int64 a11,
        _DWORD *a12)
{
  int v15; // edx
  int v16; // edx
  unsigned __int32 v17; // r12d
  unsigned __int32 v18; // r13d
  __int64 v19; // rbx
  __int64 inited; // rax
  int v21; // edx
  __int64 v22; // rcx
  __int64 result; // rax
  size_t Size; // [rsp+20h] [rbp-E0h]
  int v26[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h] BYREF
  int v29[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30; // [rsp+88h] [rbp-78h]
  __int64 v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  _BYTE v33[64]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v34; // [rsp+E0h] [rbp-20h] BYREF
  int v35; // [rsp+F0h] [rbp-10h]
  __int128 v36; // [rsp+F8h] [rbp-8h] BYREF
  int v37; // [rsp+108h] [rbp+8h]

  v30 = a8;
  v31 = a10;
  v32 = a11;
  v27 = 0LL;
  *(_QWORD *)v26 = 0LL;
  *(_QWORD *)v29 = 0LL;
  memset(v33, 0, sizeof(v33));
  v28 = 0LL;
  v35 = 0;
  v37 = 0;
  v15 = 4;
  if ( a2 )
    v15 = 6;
  v34 = 0LL;
  v36 = 0LL;
  IPSecGetIPsecIPAddrFromPointer(a6, v15, &v34);
  IPSecGetIPsecIPAddrFromPointer(a7, v16, &v36);
  v17 = _byteswap_ulong(*a3);
  v18 = _byteswap_ulong(a3[1]);
  v19 = IPsecInboundPktBailOutIfNotEnabled((__int64)&v34, v17, 50);
  if ( !v19 )
  {
    inited = IPSecDoCommonPerTransformInitInboundProcessing(
               a1,
               v17,
               v18,
               50,
               (__int64)&v34,
               (__int64)&v36,
               v30,
               (__int64)&v28,
               (__int64)&v27);
    LODWORD(v19) = inited;
    if ( !inited )
    {
      IPSecGetEspSaFramingRequirements(v27, (_DWORD)a9, (_DWORD)a12, v32, v31, (__int64)v29, (__int64)v26);
      if ( (unsigned int)IPSecValidateEspInboundOnInit(v26[0], v21, *a9, *a12, a5) )
      {
        LODWORD(Size) = *a12;
        result = IPSecSetupEspInitInboundOperationState(v29[0], v26[0], (int)a3, a4, Size, v28);
        LODWORD(v19) = result;
        if ( !result )
          return result;
      }
      else
      {
        LODWORD(v19) = WfpReportSysErrorAsNtStatus(v22, (int)"IpSecEspInitInbound", -1070202875);
      }
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    LODWORD(Size) = _byteswap_ulong(*a3);
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_d6e22c5ce4ea3dde3a3e22f18f5b20ff_Traceguids,
      a1,
      Size);
  }
  if ( dword_1C02277B4 )
    __debugbreak();
  IPSecGetFilterFromIPsecIPAddr(&v34, (__int64)&v36, (__int64)v33);
  if ( byte_1C0222840 )
  {
    if ( (dword_1C021E6F8 & 2) != 0 )
      IpsecReportPacketDropToPktMon(a1, v19, 50, 0, 1, (__int64)&v34, (__int64)&v36, 0, 0, 0, -536838143);
  }
  IPSecFireDiagEvent(v33, 0LL, 0LL, 1u, _byteswap_ulong(*a3), v19, a1);
  return (unsigned int)v19;
}
