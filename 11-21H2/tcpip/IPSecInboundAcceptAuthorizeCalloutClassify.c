/*
 * XREFs of IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C0254B30
 * Callers:
 *     <none>
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WfpErrorToNtStatus @ 0x1C016EC0C (WfpErrorToNtStatus.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C019923C (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C0199820 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C0199EAC (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     IPSecFireDiagEvent @ 0x1C019A2B8 (IPSecFireDiagEvent.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C019A684 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPSecAuditEvent @ 0x1C019D29C (IPSecAuditEvent.c)
 *     IpSecIsIcmpNeeded @ 0x1C0257E90 (IpSecIsIcmpNeeded.c)
 *     IsAcceptPacketSecured @ 0x1C0257FB8 (IsAcceptPacketSecured.c)
 */

void __fastcall IPSecInboundAcceptAuthorizeCalloutClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  __int64 *v7; // rax
  int v8; // ebx
  __int64 v11; // rdi
  __int64 SecurityContext; // rsi
  unsigned int v13; // r15d
  __int64 v14; // rcx
  __int64 v15; // r9
  int v16; // r13d
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  int v20; // r8d
  __int64 v21; // rdx
  int v22; // r8d
  __int64 v23; // rdx
  __int64 v24; // rdi
  __int64 v25; // rax
  int v26; // eax
  int v27; // [rsp+48h] [rbp-71h] BYREF
  __int64 v28; // [rsp+50h] [rbp-69h]
  int v29; // [rsp+58h] [rbp-61h] BYREF
  __int128 v30; // [rsp+5Ch] [rbp-5Dh]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-49h] BYREF
  _DWORD v32[28]; // [rsp+88h] [rbp-31h] BYREF

  v7 = *(__int64 **)(a2 + 8);
  v8 = 0;
  v28 = 0LL;
  v27 = 0;
  v11 = *v7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v32, 0, 0x40uLL);
  SecurityContext = 0LL;
  v13 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 184LL);
  if ( (a7[6] & 1) == 0 )
    return;
  if ( a3 )
    SecurityContext = IpSecGetSecurityContext(a3);
  if ( (v13 & 1) != 0 )
  {
    v14 = 0LL;
LABEL_41:
    *a7 = 4098;
    goto LABEL_42;
  }
  if ( (*(_BYTE *)(a5 + 48) & 0x20) == 0 && v11 )
    _InterlockedOr((volatile signed __int32 *)(v11 + 200), 0x2000u);
  IPsecCopyInFixedValuesTo5Tuple((__int16 *)a1, (__int64)v32);
  if ( (*(_BYTE *)(a5 + 26) & 8) == 0 || (v15 = *(_QWORD *)(a5 + 56)) == 0 || *(_DWORD *)(v15 + 64) != 8 )
  {
    v16 = 0;
    WfpAleRemoveSecurityRealmIdFromEndpoint(v11);
    v17 = v13;
    goto LABEL_19;
  }
  v16 = 1;
  if ( (unsigned int)IsAcceptPacketSecured(v13, a5, v13) || !SecurityContext )
  {
LABEL_19:
    if ( !(unsigned int)IsAcceptPacketSecured((unsigned int)v17, a5, v17) && v11 )
    {
      a7[6] &= ~1u;
      *a7 = 4097;
      v21 = *(_QWORD *)(v11 + 176);
      *(_QWORD *)((char *)&v30 + 4) = 0LL;
      HIDWORD(v30) = 0;
      if ( !IpSecIsIcmpNeeded(a1, v21, v20, v11, (__int64)&v27) && v27 )
        a7[8] = 0x20000000;
      if ( *(_WORD *)a1 == 44 )
      {
        LODWORD(v30) = v32[1];
        v29 = 4;
      }
      else
      {
        v29 = 6;
        v30 = *(_OWORD *)&v32[1];
      }
      IPSecAuditEvent(&v29, 0, 0x1363u);
      v22 = -1070202873;
      goto LABEL_28;
    }
    if ( v16 )
    {
      v19 = *(_QWORD *)(*(_QWORD *)(a5 + 56) + 72LL);
      v23 = **(_QWORD **)(v19 + 8);
    }
    else
    {
      v23 = *(_QWORD *)(a5 + 48);
    }
    LOBYTE(v19) = (v23 & 8) != 0;
    if ( ((unsigned __int8)v19 & ((v20 & 4) == 0)) != 0 )
    {
      if ( v11 && (*(_DWORD *)(v11 + 200) & 0x2000000) != 0 )
        goto LABEL_39;
      if ( (v23 & 0x10) == 0 )
      {
        a7[6] &= ~1u;
        v22 = -1070202877;
        *a7 = 4097;
LABEL_28:
        v14 = WfpReportAppErrorAsNtStatus(v19, (int)"IPSecInboundAcceptAuthorizeCalloutClassify", v22);
        goto LABEL_42;
      }
      if ( v11 && (*(_DWORD *)(v11 + 200) & 0x40) != 0
        || (AleAcquireEndpointLockEx(
              (PKSPIN_LOCK)v11,
              &LockHandle,
              (__int64)"IPSecInboundAcceptAuthorizeCalloutClassify"),
            *(_DWORD *)(v11 + 204) = v32[13],
            *(_WORD *)(v11 + 208) = v32[14],
            AleReleaseEndpointLock(v11, &LockHandle),
            v11) )
      {
LABEL_39:
        v24 = v11 + 200;
        if ( (*(_DWORD *)v24 & 0x1000000) != 0 )
          goto LABEL_40;
      }
      else
      {
        v24 = 200LL;
      }
      _InterlockedOr((volatile signed __int32 *)v24, 0x1000000u);
      if ( SecurityContext && (*(_DWORD *)SecurityContext & 1) != 0 )
        *(_DWORD *)SecurityContext |= 0x8000u;
    }
LABEL_40:
    v14 = v28;
    goto LABEL_41;
  }
  v28 = IPSecCopySecurityRealmIdToAleIPsecContext(*(_QWORD *)(v18 + 72), v11);
  v14 = v28;
  if ( !v28 )
  {
    IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId((__int64)v32, v11, a2, SecurityContext);
    v17 = v13;
    if ( v11 && (*(_DWORD *)(v11 + 200) & 1) != 0 )
      v17 = v13 | 2;
    goto LABEL_19;
  }
LABEL_42:
  if ( *a7 == 4097 && v14 )
  {
    _InterlockedIncrement(&dword_1C0214E94);
    if ( SecurityContext )
    {
      if ( (*(_DWORD *)SecurityContext & 2) != 0 )
        v25 = *(_QWORD *)(SecurityContext + 88);
      else
        v25 = *(_QWORD *)(SecurityContext + 8);
      if ( v25 )
        v8 = *(_DWORD *)(v25 + 216);
    }
    v26 = WfpErrorToNtStatus(v14);
    IPSecFireDiagEvent(v32, 0LL, *(_QWORD *)a5, 1u, v8, v26, a3);
    *(_BYTE *)(a2 + 392) = 1;
  }
}
