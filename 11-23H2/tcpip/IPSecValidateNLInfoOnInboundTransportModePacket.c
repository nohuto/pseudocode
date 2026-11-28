/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C02628C8
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C02625C0 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AD0D8 (WfpNamedPoolFree.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C00B13E4 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     Feature_537382203__private_IsEnabledDeviceUsage @ 0x1C00D4194 (Feature_537382203__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WPP_SF_qq @ 0x1C0167414 (WPP_SF_qq.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecAreBlobsEqual @ 0x1C01A72F8 (IPSecAreBlobsEqual.c)
 *     IPSecGetSecurityRealmIdFromInFixedValues @ 0x1C01A76D8 (IPSecGetSecurityRealmIdFromInFixedValues.c)
 *     WPP_SF_idqd @ 0x1C01A7F64 (WPP_SF_idqd.c)
 *     WfpBytesToString @ 0x1C01DAB7C (WfpBytesToString.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C0262B68 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x1C0262CC0 (IPSecValidateNLInfoOnInboundTransportModePacketV6.c)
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
  __int64 v10; // r14
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned int *SecurityRealmIdFromInFixedValues; // rdi
  unsigned int v16; // ebx
  unsigned int v17; // eax
  unsigned __int64 v18; // rcx
  __int64 v19; // rdi
  unsigned __int64 v20; // rcx
  __int128 v22; // [rsp+40h] [rbp-91h] BYREF
  _BYTE v23[80]; // [rsp+50h] [rbp-81h] BYREF
  _BYTE v24[80]; // [rsp+A0h] [rbp-31h] BYREF

  v7 = *a3;
  v8 = a1;
  v22 = 0LL;
  v10 = *(_QWORD *)(a5 + 8);
  if ( v7 != *(_QWORD *)(v10 + 208) && !_bittest64(a3 + 6, 0x38u) )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_82d8e56c0b7c342dc3cf14ed307a2555_Traceguids);
    }
    goto LABEL_38;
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
    goto LABEL_38;
  }
  if ( a1 == 4 )
    v13 = IPSecValidateNLInfoOnInboundTransportModePacketV4(a2, 4LL, a4, a5);
  else
    v13 = IPSecValidateNLInfoOnInboundTransportModePacketV6(a2, a1, a5);
  v14 = v13;
  if ( !v13 )
  {
    SecurityRealmIdFromInFixedValues = (unsigned int *)IPSecGetSecurityRealmIdFromInFixedValues(a2);
    if ( !a4 || (v14 = WfpAleCopySecurityRealmIdFromEndpoint(a4, (__int64)&v22)) == 0 )
    {
      if ( (unsigned int)IPSecAreBlobsEqual((const void **)SecurityRealmIdFromInFixedValues, (__int64)&v22) )
        goto LABEL_40;
      memset(v23, 0, 0x42uLL);
      memset(v24, 0, 0x42uLL);
      v16 = 16;
      if ( SecurityRealmIdFromInFixedValues && *((_QWORD *)SecurityRealmIdFromInFixedValues + 1) )
      {
        if ( (unsigned int)Feature_537382203__private_IsEnabledDeviceUsage() )
        {
          v17 = 16;
          if ( *SecurityRealmIdFromInFixedValues < 0x10 )
            v17 = *SecurityRealmIdFromInFixedValues;
          v18 = v17;
        }
        else
        {
          v18 = *SecurityRealmIdFromInFixedValues;
        }
        WfpBytesToString(v18, *((_QWORD *)SecurityRealmIdFromInFixedValues + 1), (__int64)v23);
      }
      v19 = *((_QWORD *)&v22 + 1);
      if ( *((_QWORD *)&v22 + 1) )
      {
        if ( (unsigned int)Feature_537382203__private_IsEnabledDeviceUsage() )
        {
          if ( (unsigned int)v22 < 0x10 )
            v16 = v22;
          v20 = v16;
        }
        else
        {
          v20 = (unsigned int)v22;
        }
        WfpBytesToString(v20, v19, (__int64)v24);
      }
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_82d8e56c0b7c342dc3cf14ed307a2555_Traceguids,
          *a3,
          v10);
      }
LABEL_38:
      v14 = WfpReportAppErrorAsNtStatus(
              (__int64)v11,
              (int)"IPSecValidateNLInfoOnInboundTransportModePacket",
              -1070202877);
      if ( !v14 )
        goto LABEL_40;
    }
  }
  _InterlockedIncrement(&dword_1C021E5BC);
LABEL_40:
  WfpNamedPoolFree(0x52537049u, (PVOID *)&v22 + 1);
  if ( v14 )
    WfpReportErrorIPSec(v14, "IPSecValidateNLInfoOnInboundTransportModePacket", 2987LL);
  return v14;
}
