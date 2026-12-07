/*
 * XREFs of IPSecValidatePeerIdentitityOnInboundTransportModePacket
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     IPsecArePeerTokenIdentitiesSame
 *     IPsecArePeerTokensIdentical
 *     IPsecCompareExplicitCred
 *     IPSecCompareKeyModuleBlobs
 *     IPsecCompareTokens
 *     IPSecCopyTokenInfoFromAleEndpt
 *     IPSecGetKeyModuleBlobOnConnection
 *     IPsecIsLocalIPAddrLower
 *     IPsecIsResponderImpersonationSa
 *     WfpAleCopyPeerTargetNameToEndpoint
 *     WfpAleGetCredentialHandle
 *     WfpAleIpsecForceInboundReauth
 *     WfpAleSetOrClearPeerTokenInformation
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 *     WPP_SF_q
 */

__int64 __fastcall IPSecValidatePeerIdentitityOnInboundTransportModePacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  __int64 v8; // rdi
  char v9; // r12
  __int64 v10; // rsi
  __int64 v11; // rcx
  char v12; // r14
  __int64 v13; // r14
  unsigned int *KeyModuleBlobOnConnection; // rax
  __int64 v15; // rcx
  int v16; // ecx
  __int64 v18; // [rsp+30h] [rbp-81h] BYREF
  _DWORD *v19; // [rsp+38h] [rbp-79h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-71h] BYREF
  __int64 v21[2]; // [rsp+58h] [rbp-59h] BYREF
  __int128 v22; // [rsp+68h] [rbp-49h]
  __int128 v23; // [rsp+78h] [rbp-39h]
  __int64 v24; // [rsp+88h] [rbp-29h]
  _BYTE v25[48]; // [rsp+90h] [rbp-21h] BYREF

  v19 = a5;
  v18 = 0LL;
  v24 = 0LL;
  v8 = 0LL;
  v9 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_OWORD *)v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( !a3 )
  {
    return v8;
  }
  v10 = *(_QWORD *)(a4 + 8);
  v8 = IPSecCopyTokenInfoFromAleEndpt((PKSPIN_LOCK)a3, (__int64)v25, 1, 1, (__int64)v21);
  if ( !v8 )
  {
    if ( !(unsigned int)IPsecCompareTokens(0, (__int64)v21, v10 + 224, *(_DWORD *)(v10 + 504), *(_DWORD *)(v10 + 508)) )
    {
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 8LL) == 6
        || (*(_DWORD *)(a3 + 48) & 0x100000) == 0
        || !(unsigned int)IPsecIsResponderImpersonationSa(v10 + 224)
        || !IPsecIsLocalIPAddrLower(v10) )
      {
        v8 = WfpReportAppErrorAsNtStatus(v11, "IPSecValidatePeerIdentitityOnInboundTransportModePacket", -1070202877);
        goto LABEL_37;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_82d8e56c0b7c342dc3cf14ed307a2555_Traceguids, a3);
      }
      v9 = 1;
    }
    AleAcquireEndpointLockEx(
      (PKSPIN_LOCK)a3,
      &LockHandle,
      (__int64)"IPSecValidatePeerIdentitityOnInboundTransportModePacket");
    if ( !IPsecArePeerTokensIdentical((__int64)v21, v10 + 224) )
    {
      v12 = (unsigned int)IPsecArePeerTokenIdentitiesSame((__int64)v21, v10 + 224) == 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_82d8e56c0b7c342dc3cf14ed307a2555_Traceguids, a3);
      }
      v8 = WfpAleSetOrClearPeerTokenInformation(a3, *(_DWORD *)(v10 + 232), *(_QWORD *)(v10 + 240));
      if ( v8 )
      {
        goto LABEL_36;
      }
      WfpAleIpsecForceInboundReauth(a3, a2, v9, v12);
      *v19 = 1;
    }
    v13 = *(_QWORD *)(v10 + 224);
    KeyModuleBlobOnConnection = (unsigned int *)IPSecGetKeyModuleBlobOnConnection(a3);
    if ( !v13 || KeyModuleBlobOnConnection )
    {
      if ( !(unsigned int)IPSecCompareKeyModuleBlobs(KeyModuleBlobOnConnection, (int *)v13, *(_DWORD *)(v10 + 504)) )
      {
        goto LABEL_41;
      }
    }
    else if ( !*(_QWORD *)(a3 + 256) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_82d8e56c0b7c342dc3cf14ed307a2555_Traceguids, a3);
      }
      v8 = WfpAleCopyPeerTargetNameToEndpoint((const void **)v13, (const void **)(v13 + 16), a3);
      if ( v8 )
      {
        goto LABEL_36;
      }
      _InterlockedOr((volatile signed __int32 *)(a3 + 48), 0x10000u);
    }
    WfpAleGetCredentialHandle(a3, &v18);
    if ( (unsigned int)IPsecCompareExplicitCred(v18, *(_QWORD *)(v10 + 264), 0, *(_DWORD *)(v10 + 504)) )
    {
      if ( (*(_DWORD *)(a3 + 48) & 0x100000) == 0 )
      {
        v16 = *(_DWORD *)(a3 + 204) - *(_DWORD *)(v10 + 1116);
        if ( !v16 )
        {
          v16 = *(unsigned __int16 *)(a3 + 208) - *(unsigned __int16 *)(v10 + 1120);
        }
        if ( v16 )
        {
          *(_DWORD *)(a3 + 204) = *(_DWORD *)(v10 + 1116);
          *(_WORD *)(a3 + 208) = *(_WORD *)(v10 + 1120);
        }
      }
      goto LABEL_36;
    }
LABEL_41:
    v8 = WfpReportAppErrorAsNtStatus(v15, "IPSecValidatePeerIdentitityOnInboundTransportModePacket", -1070202877);
LABEL_36:
    AleReleaseEndpointLock(a3, &LockHandle);
  }
LABEL_37:
  if ( v8 )
  {
    WfpReportErrorIPSec(v8, "IPSecValidatePeerIdentitityOnInboundTransportModePacket", 3380LL);
  }
  return v8;
}
