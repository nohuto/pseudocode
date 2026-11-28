/*
 * XREFs of WfpAleProcessPostClassifySocketOptions @ 0x1C0054798
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0050134 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F08 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00530FC (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C00691EC (WfpAlepAuthorizeOrClassifyPort.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C0059EEC (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C00BB3C0 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C00BEE30 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C01A6A9C (IPSecSetRequireSecurityOnEndpoint.c)
 */

__int64 __fastcall WfpAleProcessPostClassifySocketOptions(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // r12d
  int v4; // r14d
  bool v5; // zf
  int v8; // r15d
  BOOL v9; // eax
  int v10; // eax
  _OWORD *v11; // rcx
  int v12; // eax
  int v13; // eax
  __int64 v15; // rax
  _OWORD *v16; // rsi
  volatile signed __int32 *v17; // rcx
  int v18; // ecx
  __int64 v19; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _OWORD *v21; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0LL;
  v21 = 0LL;
  v3 = 0;
  v4 = 0;
  v5 = *(_DWORD *)(a2 + 408) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = 1;
  v9 = !v5;
  if ( *(_DWORD *)(a2 + 440) )
    v9 = 1;
  if ( !*(_DWORD *)(a2 + 456) && !v9 && !*(_QWORD *)(a1 + 160) )
  {
    if ( (*(_DWORD *)(a1 + 200) & 0x2000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 200), 0x1000u);
    return v2;
  }
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle);
  v10 = *(_DWORD *)(a1 + 48);
  if ( (v10 & 0x10) == 0 && (v10 & 0x20) == 0 )
  {
    v11 = *(_OWORD **)(a1 + 160);
    if ( v11 && *(_DWORD *)(a1 + 40) == 6 )
    {
LABEL_12:
      if ( *(_DWORD *)(a2 + 440) )
      {
        v4 = 1;
        *(_OWORD *)((char *)v11 + 44) = *(_OWORD *)*(_QWORD *)(a2 + 448);
      }
      if ( *(_DWORD *)(a2 + 456) )
      {
        v4 = 1;
        *(_OWORD *)(*(_QWORD *)(a1 + 160) + 60LL) = *(_OWORD *)*(_QWORD *)(a2 + 464);
      }
      v12 = *(_DWORD *)(a2 + 408);
      if ( v12 || v4 )
      {
        v18 = *(_DWORD *)(a2 + 416);
        if ( v4 )
          v18 = v12 != 0 ? v18 : 0;
        v3 = 1;
        if ( v8 )
        {
          if ( v18 == 1 )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) = 1;
          }
          else if ( !v18 )
          {
            v19 = *(_QWORD *)(a1 + 160);
            if ( *(_DWORD *)(v19 + 128) != 1 )
              *(_DWORD *)(v19 + 128) = 0;
          }
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) = v18;
        }
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 160) + 8LL) = 2;
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) & 2) != 0 )
      {
        v13 = *(_DWORD *)(a1 + 200);
        if ( (v13 & 4) == 0 || (v13 & 0x2000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(a1 + 200), 0x1000u);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) & 2) == 0 )
        IPSecSetRequireSecurityOnEndpoint(a1);
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) & 1) != 0 )
      {
        IPSecSetRequireSecurityOnEndpoint(a1);
        _InterlockedOr((volatile signed __int32 *)(a1 + 200), 0x1000000u);
      }
      if ( v3 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x4000u);
      goto LABEL_27;
    }
    v2 = WfpAleAllocateSecureSocketPolicy(&v21);
    if ( !v2 )
    {
      v15 = *(_QWORD *)(a1 + 160);
      v16 = v21;
      if ( v15 )
      {
        *v21 = *(_OWORD *)v15;
        v16[1] = *(_OWORD *)(v15 + 16);
        v16[2] = *(_OWORD *)(v15 + 32);
        v16[3] = *(_OWORD *)(v15 + 48);
        v16[4] = *(_OWORD *)(v15 + 64);
        v16[5] = *(_OWORD *)(v15 + 80);
        v16[6] = *(_OWORD *)(v15 + 96);
        v16[7] = *(_OWORD *)(v15 + 112);
        *((_QWORD *)v16 + 16) = *(_QWORD *)(v15 + 128);
        v17 = *(volatile signed __int32 **)(*(_QWORD *)(a1 + 160) + 112LL);
        if ( v17 )
        {
          _InterlockedIncrement(v17);
          v16 = v21;
        }
        WfpAleDereferenceSecureSocketPolicy(*(PVOID *)(a1 + 160));
        v16[6] = 0LL;
        *(_OWORD *)((char *)v16 + 12) = 0LL;
        *(_OWORD *)((char *)v16 + 28) = 0LL;
      }
      else
      {
        v8 = 0;
      }
      *(_DWORD *)v16 = 0;
      _InterlockedIncrement((volatile signed __int32 *)v16);
      v11 = v21;
      *(_QWORD *)(a1 + 160) = v21;
      goto LABEL_12;
    }
  }
LABEL_27:
  AleReleaseEndpointLock(a1, &LockHandle);
  if ( v2 )
    WfpReportError(v2, "WfpAleProcessPostClassifySocketOptions");
  return v2;
}
