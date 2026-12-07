/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacket
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter
 * Callees:
 *     __security_check_cookie
 *     Feature_537382203__private_IsEnabledDeviceUsage
 *     IPSecAreBlobsEqual
 *     IPSecGetSecurityRealmIdFromInFixedValues
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6
 *     memset
 *     WfpAleCopySecurityRealmIdFromEndpoint
 *     WfpBytesToString
 *     WfpNamedPoolFree
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 *     WPP_SF_idqd
 *     WPP_SF_qq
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
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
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
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_82d8e56c0b7c342dc3cf14ed307a2555_Traceguids);
    }
    goto LABEL_38;
  }
  v12 = *(unsigned int *)(v10 + 120);
  if ( a1 != (_DWORD)v12 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_idqd(WPP_GLOBAL_Control->Logger, v8, v12);
    }
    goto LABEL_38;
  }
  if ( a1 == 4 )
  {
    v13 = IPSecValidateNLInfoOnInboundTransportModePacketV4(a2, (_WORD *)4, a4, a5);
  }
  else
  {
    v13 = IPSecValidateNLInfoOnInboundTransportModePacketV6(a2, a1, a5);
  }
  v14 = v13;
  if ( !v13 )
  {
    SecurityRealmIdFromInFixedValues = (unsigned int *)IPSecGetSecurityRealmIdFromInFixedValues(a2);
    if ( !a4 || (v14 = WfpAleCopySecurityRealmIdFromEndpoint(a4, (__int64)&v22)) == 0 )
    {
      if ( (unsigned int)IPSecAreBlobsEqual((const void **)SecurityRealmIdFromInFixedValues, (__int64)&v22) )
      {
        goto LABEL_40;
      }
      memset(v23, 0, 0x42uLL);
      memset(v24, 0, 0x42uLL);
      v16 = 16;
      if ( SecurityRealmIdFromInFixedValues && *((_QWORD *)SecurityRealmIdFromInFixedValues + 1) )
      {
        if ( (unsigned int)Feature_537382203__private_IsEnabledDeviceUsage() )
        {
          v17 = 16;
          if ( *SecurityRealmIdFromInFixedValues < 0x10 )
          {
            v17 = *SecurityRealmIdFromInFixedValues;
          }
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
          {
            v16 = v22;
          }
          v20 = v16;
        }
        else
        {
          v20 = (unsigned int)v22;
        }
        WfpBytesToString(v20, v19, (__int64)v24);
      }
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_qq(
          WPP_GLOBAL_Control->Logger,
          0x11u,
          (__int64)&WPP_82d8e56c0b7c342dc3cf14ed307a2555_Traceguids,
          *a3,
          v10);
      }
LABEL_38:
      v14 = WfpReportAppErrorAsNtStatus((__int64)v11, "IPSecValidateNLInfoOnInboundTransportModePacket", -1070202877);
      if ( !v14 )
      {
        goto LABEL_40;
      }
    }
  }
  _InterlockedIncrement(&dword_1C021E5BC);
LABEL_40:
  WfpNamedPoolFree('RSpI', (PVOID *)&v22 + 1);
  if ( v14 )
  {
    WfpReportErrorIPSec(v14, "IPSecValidateNLInfoOnInboundTransportModePacket", 2987LL);
  }
  return v14;
}
