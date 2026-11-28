/*
 * XREFs of WfpAlepQuerySecurity @ 0x1C0168CE8
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C00BAED4 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x1C004E480 (WfpAleDereferenceEndpoint.c)
 *     AleReleaseEndpointLock @ 0x1C005A66C (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C005A6B8 (AleAcquireEndpointLockEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C00852F0 (WfpAleFindRemoteEndpoint.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0086954 (IN6_IS_ADDR_V4MAPPED.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C01704F8 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAleQueryTokenById @ 0x1C01737A8 (WfpAleQueryTokenById.c)
 */

__int64 __fastcall WfpAlepQuerySecurity(KSPIN_LOCK *SpinLock, __int64 a2, __int64 a3)
{
  int v3; // r11d
  PKSPIN_LOCK v6; // rbx
  __int64 RemoteEndpoint; // rdi
  char v8; // r12
  __int16 v9; // ax
  __int16 v10; // r9
  __int64 v11; // r9
  __int16 v12; // dx
  int v13; // r8d
  __int64 TokenById; // rax
  __int64 v15; // rax
  KSPIN_LOCK v16; // rax
  int v17; // ecx
  __int64 v19; // [rsp+70h] [rbp-9h] BYREF
  __int64 v20; // [rsp+78h] [rbp-1h]
  __int64 v21; // [rsp+80h] [rbp+7h]
  __int64 v22; // [rsp+88h] [rbp+Fh] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp+17h] BYREF
  __int64 v24; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v25; // [rsp+F8h] [rbp+7Fh] BYREF

  v3 = *((_DWORD *)SpinLock + 10);
  v24 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v6 = SpinLock;
  RemoteEndpoint = 0LL;
  v8 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v3 != 6 || (SpinLock[6] & 0x10) != 0 )
  {
    if ( *(_WORD *)(a2 + 8) == 2 )
    {
      v9 = 2;
      SpinLock = (KSPIN_LOCK *)(a2 + 12);
    }
    else if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a2 + 16)) )
    {
      v9 = v10;
      SpinLock = (KSPIN_LOCK *)(a2 + 28);
    }
    else
    {
      v9 = 23;
    }
    v11 = v6[59];
    if ( !v11 || (v12 = *((_WORD *)v6 + 31)) == 0 )
    {
      v13 = -1073741811;
      goto LABEL_53;
    }
    RemoteEndpoint = WfpAleFindRemoteEndpoint(
                       (__int64)v6,
                       v9,
                       v3,
                       v11,
                       v12,
                       (__int64)SpinLock,
                       *(_WORD *)(a2 + 10),
                       0,
                       (__int64)&v22,
                       0,
                       0,
                       0,
                       &v24);
    if ( RemoteEndpoint )
      goto LABEL_54;
    if ( !v24 )
    {
      RemoteEndpoint = WfpReportSysErrorAsNtStatus((__int64)SpinLock, (int)"WfpAlepQuerySecurity", -1073741275);
      goto LABEL_56;
    }
    v6 = (PKSPIN_LOCK)v24;
    if ( *(_DWORD *)(a2 + 136) )
      _InterlockedOr((volatile signed __int32 *)(v24 + 280), 1u);
  }
  if ( !a2 || !*(_DWORD *)(a2 + 136) )
  {
LABEL_28:
    v16 = v6[20];
    if ( v16 )
      *(_DWORD *)a3 = *(_DWORD *)(v16 + 8);
    v17 = *((_DWORD *)v6 + 50);
    if ( (v17 & 1) != 0 )
      *(_DWORD *)(a3 + 4) |= 1u;
    if ( (v17 & 0x2000000) != 0 || (v17 & 0x20) != 0 )
      *(_DWORD *)(a3 + 4) |= 2u;
    if ( (v17 & 0x400) != 0 )
      *(_DWORD *)(a3 + 4) |= 4u;
    *(_QWORD *)(a3 + 8) = v20;
    *(_QWORD *)(a3 + 16) = v21;
    *(_DWORD *)(a3 + 40) = *((_DWORD *)v6 + 71);
    if ( v8 )
    {
      if ( (v6[6] & 0x100000) != 0 )
        _InterlockedOr((volatile signed __int32 *)v6 + 50, 8u);
      _InterlockedOr((volatile signed __int32 *)v6 + 70, 1u);
      if ( (v6[6] & 0x40000000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)v6 + 12, 0xBFFFFFFF);
    }
    AleAcquireEndpointLockEx(v6, &LockHandle, (__int64)"WfpAlepQuerySecurity");
    if ( a2 && *(_DWORD *)a2 == 2 )
    {
      if ( (*(_DWORD *)(a2 + 144) & 1) != 0 )
      {
        *(_QWORD *)(a3 + 24) = v6[27];
        _InterlockedOr((volatile signed __int32 *)v6 + 70, 2u);
      }
      if ( (*(_DWORD *)(a2 + 144) & 2) != 0 )
      {
        *(_QWORD *)(a3 + 32) = v6[28];
        _InterlockedOr((volatile signed __int32 *)v6 + 70, 4u);
      }
      if ( (*(_DWORD *)(a2 + 140) & 1) != 0 )
        _InterlockedOr((volatile signed __int32 *)v6 + 50, 0x200u);
      *(_OWORD *)(a3 + 44) = *(_OWORD *)(v6 + 29);
    }
    AleReleaseEndpointLock((__int64)v6, &LockHandle);
    goto LABEL_54;
  }
  v19 = 0LL;
  v25 = 0LL;
  if ( !v6[31] )
  {
    v13 = -1073741275;
LABEL_53:
    RemoteEndpoint = WfpReportSysErrorAsNtStatus((__int64)SpinLock, (int)"WfpAlepQuerySecurity", v13);
    goto LABEL_54;
  }
  WfpAleQueryPeerTokenInformation(v6, &v19, &v25);
  if ( v25 )
  {
    TokenById = WfpAleQueryTokenById(v25 + 12, *(unsigned int *)(a2 + 136), 2LL);
    RemoteEndpoint = TokenById;
    if ( TokenById && (_DWORD)TokenById != -1073741275 )
      goto LABEL_54;
    RemoteEndpoint = 0LL;
  }
  if ( !v19 )
  {
LABEL_27:
    v8 = 1;
    goto LABEL_28;
  }
  v15 = WfpAleQueryTokenById(v19 + 12, *(unsigned int *)(a2 + 136), 2LL);
  RemoteEndpoint = v15;
  if ( !v15 || (_DWORD)v15 == -1073741275 )
  {
    RemoteEndpoint = 0LL;
    goto LABEL_27;
  }
LABEL_54:
  if ( v24 )
    WfpAleDereferenceEndpoint(v24, 4);
LABEL_56:
  if ( RemoteEndpoint )
    WfpReportError(RemoteEndpoint, (int)"WfpAlepQuerySecurity");
  return RemoteEndpoint;
}
