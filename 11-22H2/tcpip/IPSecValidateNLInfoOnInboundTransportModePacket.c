/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C02618C8
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C02615C0 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AC858 (WfpNamedPoolFree.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C00B0AB4 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     WPP_SF_qq @ 0x1C01667A4 (WPP_SF_qq.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecAreBlobsEqual @ 0x1C01A6478 (IPSecAreBlobsEqual.c)
 *     IPSecGetSecurityRealmIdFromInFixedValues @ 0x1C01A6858 (IPSecGetSecurityRealmIdFromInFixedValues.c)
 *     WPP_SF_idqd @ 0x1C01A70B0 (WPP_SF_idqd.c)
 *     WfpBytesToString @ 0x1C01D9B2C (WfpBytesToString.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C0261B34 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x1C0261C8C (IPSecValidateNLInfoOnInboundTransportModePacketV6.c)
 */

__int64 __fastcall IPSecValidateNLInfoOnInboundTransportModePacket(
        unsigned int a1,
        __int16 *a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v10; // rbp
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned int *SecurityRealmIdFromInFixedValues; // rdi
  __int64 v16; // rdx
  __int128 v18; // [rsp+40h] [rbp-E8h] BYREF
  _BYTE v19[80]; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v20[80]; // [rsp+A0h] [rbp-88h] BYREF

  v7 = *a3;
  v8 = a1;
  v18 = 0LL;
  v10 = *(_QWORD *)(a5 + 8);
  if ( v7 != *(_QWORD *)(v10 + 208) && !_bittest64(a3 + 6, 0x38u) )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_f9adfc131e2837cb1fc3e5aee0987a1f_Traceguids);
    }
    goto LABEL_28;
  }
  v12 = *(unsigned int *)(v10 + 120);
  if ( a1 != (_DWORD)v12 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_idqd(*((_QWORD *)WPP_GLOBAL_Control + 3), v8, v12);
    }
    goto LABEL_28;
  }
  if ( a1 == 4 )
    v13 = IPSecValidateNLInfoOnInboundTransportModePacketV4(a2, 4LL, a4, a5);
  else
    v13 = IPSecValidateNLInfoOnInboundTransportModePacketV6(a2, a1, a5);
  v14 = v13;
  if ( !v13 )
  {
    SecurityRealmIdFromInFixedValues = (unsigned int *)IPSecGetSecurityRealmIdFromInFixedValues(a2);
    if ( !a4 || (v14 = WfpAleCopySecurityRealmIdFromEndpoint(a4, (__int64)&v18)) == 0 )
    {
      if ( (unsigned int)IPSecAreBlobsEqual((const void **)SecurityRealmIdFromInFixedValues, (__int64)&v18) )
        goto LABEL_30;
      memset(v19, 0, 0x42uLL);
      memset(v20, 0, 0x42uLL);
      if ( SecurityRealmIdFromInFixedValues )
      {
        v16 = *((_QWORD *)SecurityRealmIdFromInFixedValues + 1);
        if ( v16 )
          WfpBytesToString(*SecurityRealmIdFromInFixedValues, v16, (__int64)v19);
      }
      if ( *((_QWORD *)&v18 + 1) )
        WfpBytesToString((unsigned int)v18, *((__int64 *)&v18 + 1), (__int64)v20);
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_f9adfc131e2837cb1fc3e5aee0987a1f_Traceguids,
          *a3,
          v10);
      }
LABEL_28:
      v14 = WfpReportAppErrorAsNtStatus(
              (__int64)v11,
              (int)"IPSecValidateNLInfoOnInboundTransportModePacket",
              -1070202877);
      if ( !v14 )
        goto LABEL_30;
    }
  }
  _InterlockedIncrement(&dword_1C021D5FC);
LABEL_30:
  WfpNamedPoolFree(0x52537049u, (PVOID *)&v18 + 1);
  if ( v14 )
    WfpReportErrorIPSec(v14, "IPSecValidateNLInfoOnInboundTransportModePacket", 2946LL);
  return v14;
}
