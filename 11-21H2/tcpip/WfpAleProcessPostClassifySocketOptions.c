/*
 * XREFs of WfpAleProcessPostClassifySocketOptions @ 0x1C0059D88
 * Callers:
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C005959C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A188 (WfpAlepAuthorizeConnect.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C005D710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C00AD5F4 (WfpAlepAuthorizeOrClassifyListen.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C007E1D0 (WfpAleDereferenceSecureSocketPolicy.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C00896D8 (WfpAleAllocateSecureSocketPolicy.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C01997F0 (IPSecSetRequireSecurityOnEndpoint.c)
 */

__int64 __fastcall WfpAleProcessPostClassifySocketOptions(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  int v3; // r12d
  int v4; // r14d
  bool v5; // zf
  int v8; // r15d
  BOOL v9; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  _OWORD *v16; // rsi
  _SLIST_ENTRY *v17; // rcx
  volatile signed __int32 *Next; // rax
  int v19; // ecx
  __int64 v20; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _OWORD *v22; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0LL;
  v22 = 0LL;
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
  v11 = *(_DWORD *)(a1 + 48);
  if ( (v11 & 0x10) == 0 && (v11 & 0x20) == 0 )
  {
    if ( *(_QWORD *)(a1 + 160) && *(_DWORD *)(a1 + 40) == 6 )
    {
LABEL_13:
      if ( *(_DWORD *)(a2 + 440) )
      {
        v4 = 1;
        *(_OWORD *)(*(_QWORD *)(a1 + 160) + 44LL) = *(_OWORD *)*(_QWORD *)(a2 + 448);
      }
      if ( *(_DWORD *)(a2 + 456) )
      {
        v4 = 1;
        *(_OWORD *)(*(_QWORD *)(a1 + 160) + 60LL) = *(_OWORD *)*(_QWORD *)(a2 + 464);
      }
      v12 = *(_DWORD *)(a2 + 408);
      if ( v12 || v4 )
      {
        v19 = *(_DWORD *)(a2 + 416);
        if ( v4 )
          v19 = v12 != 0 ? v19 : 0;
        v3 = 1;
        if ( v8 )
        {
          if ( v19 == 1 )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) = 1;
          }
          else if ( !v19 )
          {
            v20 = *(_QWORD *)(a1 + 160);
            if ( *(_DWORD *)(v20 + 128) != 1 )
              *(_DWORD *)(v20 + 128) = 0;
          }
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) = v19;
        }
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 160) + 8LL) = 2;
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) & 2) != 0 )
      {
        v13 = *(_DWORD *)(a1 + 200);
        if ( (v13 & 4) == 0 || (v13 & 0x2000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(a1 + 200), 0x1000u);
      }
      v14 = *(_QWORD *)(a1 + 160);
      if ( (*(_DWORD *)(v14 + 128) & 2) == 0 )
      {
        IPSecSetRequireSecurityOnEndpoint(a1);
        v14 = *(_QWORD *)(a1 + 160);
      }
      if ( (*(_DWORD *)(v14 + 128) & 1) != 0 )
      {
        IPSecSetRequireSecurityOnEndpoint(a1);
        _InterlockedOr((volatile signed __int32 *)(a1 + 200), 0x1000000u);
      }
      if ( v3 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x4000u);
      goto LABEL_28;
    }
    v2 = WfpAleAllocateSecureSocketPolicy(&v22);
    if ( !v2 )
    {
      v15 = *(_QWORD *)(a1 + 160);
      v16 = v22;
      if ( v15 )
      {
        *v22 = *(_OWORD *)v15;
        v16[1] = *(_OWORD *)(v15 + 16);
        v16[2] = *(_OWORD *)(v15 + 32);
        v16[3] = *(_OWORD *)(v15 + 48);
        v16[4] = *(_OWORD *)(v15 + 64);
        v16[5] = *(_OWORD *)(v15 + 80);
        v16[6] = *(_OWORD *)(v15 + 96);
        v16[7] = *(_OWORD *)(v15 + 112);
        *((_QWORD *)v16 + 16) = *(_QWORD *)(v15 + 128);
        v17 = *(_SLIST_ENTRY **)(a1 + 160);
        Next = (volatile signed __int32 *)v17[7].Next;
        if ( Next )
        {
          _InterlockedIncrement(Next);
          v17 = *(_SLIST_ENTRY **)(a1 + 160);
          v16 = v22;
        }
        WfpAleDereferenceSecureSocketPolicy(v17);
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
      *(_QWORD *)(a1 + 160) = v22;
      goto LABEL_13;
    }
  }
LABEL_28:
  AleReleaseEndpointLock(a1, &LockHandle);
  if ( v2 )
    WfpReportError(v2, "WfpAleProcessPostClassifySocketOptions");
  return v2;
}
