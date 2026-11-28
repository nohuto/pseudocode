/*
 * XREFs of WfpAleProcessSocketOption @ 0x1C00BAED4
 * Callers:
 *     InetInspectSocketOption @ 0x1C00BAE44 (InetInspectSocketOption.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C005737C (_tlgKeywordOn.c)
 *     AleReleaseEndpointLock @ 0x1C005A66C (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C005A6B8 (AleAcquireEndpointLockEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepSetPeerTarget @ 0x1C00BB380 (WfpAlepSetPeerTarget.c)
 *     WfpAlepSetSecurity @ 0x1C00BB90C (WfpAlepSetSecurity.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     AleBfeEngineAccessCheck @ 0x1C0164570 (AleBfeEngineAccessCheck.c)
 *     AleCalculateRedirectRecordsBufferSize @ 0x1C01645A8 (AleCalculateRedirectRecordsBufferSize.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C01657E0 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C0165A54 (AleRedirectRecordsSerializeToBuffer.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C016854C (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C0168794 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 *     WfpAlepDeletePeerTarget @ 0x1C0168BA8 (WfpAlepDeletePeerTarget.c)
 *     WfpAlepQuerySecurity @ 0x1C0168CE8 (WfpAlepQuerySecurity.c)
 */

__int64 __fastcall WfpAleProcessSocketOption(
        __int64 SpinLock,
        int a2,
        _WORD *a3,
        size_t a4,
        void *a5,
        unsigned __int64 a6,
        size_t *a7)
{
  __int64 v10; // rbx
  size_t v12; // r13
  __int64 v13; // rcx
  int v14; // r8d
  int v15; // eax
  unsigned int v16; // eax
  __int64 Security; // rax
  __int64 v18; // rcx
  int SecondaryAppMetaData; // eax
  KSPIN_LOCK v20; // rdx
  size_t v21; // r8
  void *v23; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v24; // [rsp+68h] [rbp-98h]
  unsigned __int64 v25; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  _BYTE Src[64]; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v28[40]; // [rsp+D0h] [rbp-30h] BYREF

  v23 = a5;
  LODWORD(v10) = 0;
  v24 = a6;
  v12 = 64LL;
  memset(Src, 0, sizeof(Src));
  memset(v28, 0, 0x98uLL);
  switch ( a2 )
  {
    case -1744830264:
      if ( a4 >= 8 )
      {
        if ( a3 )
        {
LABEL_67:
          v15 = WfpAlepSetSecurity((PKSPIN_LOCK)SpinLock, a3, a4);
          goto LABEL_68;
        }
      }
      else if ( a3 || a4 )
      {
        goto LABEL_12;
      }
      a3 = &defaultSecuritySettings;
      a4 = 8LL;
      goto LABEL_67;
    case -1744830262:
      if ( a4 >= 0x90 )
      {
        v15 = WfpAlepSetPeerTarget(SpinLock);
        goto LABEL_68;
      }
      goto LABEL_12;
    case -1744830261:
      if ( a4 >= 0x10 && (*a3 != 23 || a4 >= 0x1C) )
      {
        v15 = WfpAlepDeletePeerTarget(SpinLock, a3);
        goto LABEL_68;
      }
      goto LABEL_12;
    case -1744830260:
      if ( (int)NsiGetAllParameters(4LL, 0LL, 0LL, 0LL, 0, 0LL, 0, 0LL, 0, 0LL, 0) >= 0
        && a4 == 4
        && !ExGetPreviousMode()
        && *(_DWORD *)(SpinLock + 40) == 6
        && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
      {
        *(_DWORD *)(SpinLock + 680) = *(_DWORD *)a3;
        return (unsigned int)v10;
      }
      goto LABEL_30;
    case -1744830244:
      v13 = *(_QWORD *)(SpinLock + 448);
      v25 = 0LL;
      if ( !v13 )
        goto LABEL_39;
      v10 = AleCalculateRedirectRecordsBufferSize(v13, &v25);
      if ( v10 )
        return (unsigned int)v10;
      if ( v24 >= v25 )
      {
        v15 = AleRedirectRecordsSerializeToBuffer(*(_QWORD *)(SpinLock + 448), v23, v24, a7);
        goto LABEL_68;
      }
      *a7 = v25;
      goto LABEL_42;
    case -1744830243:
      v20 = *(_QWORD *)(SpinLock + 448);
      if ( !v20 )
      {
LABEL_39:
        v14 = -1073741275;
        goto LABEL_13;
      }
      v21 = *(_QWORD *)(v20 + 488);
      if ( v24 >= v21 )
      {
        memmove(v23, *(const void **)(v20 + 480), v21);
        *a7 = *(_QWORD *)(*(_QWORD *)(SpinLock + 448) + 488LL);
        return (unsigned int)v10;
      }
      *a7 = v21;
LABEL_42:
      v14 = -1073741789;
      goto LABEL_13;
    case -1744830242:
      v23 = 0LL;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (unsigned int)AleBfeEngineAccessCheck(SpinLock, 0LL) )
        goto LABEL_23;
      AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAleProcessSocketOption");
      if ( *(_QWORD *)(SpinLock + 448) )
      {
        LODWORD(v10) = -1073741811;
      }
      else
      {
        v10 = AleRedirectRecordsDeserializeFromBuffer(a3, a4, &v23);
        if ( !v10 )
        {
          *(_QWORD *)(SpinLock + 448) = v23;
          _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 0x10000u);
          if ( (unsigned int)dword_1C021B808 > 4 )
          {
            if ( tlgKeywordOn((__int64)&dword_1C021B808, 4LL) )
              WfpCalloutDiagTraceSetRedirectRecords(SpinLock);
          }
        }
      }
LABEL_29:
      AleReleaseEndpointLock(SpinLock, &LockHandle);
      return (unsigned int)v10;
    case -1744830233:
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (int)WfpAleSecondaryAppMetaDataSoAccessCheck(SpinLock, 0LL) < 0 )
      {
LABEL_23:
        v14 = -1073741790;
        goto LABEL_13;
      }
      if ( a4 - 1 <= 0xFFFF )
      {
        AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAleProcessSocketOption");
        if ( *(_QWORD *)(SpinLock + 704) )
        {
          SecondaryAppMetaData = WfpReportSysErrorAsNtStatus(v18, (int)"WfpAleProcessSocketOption", -1073741637);
        }
        else
        {
          *(_QWORD *)(SpinLock + 712) = a4;
          SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(a3, a4);
        }
        LODWORD(v10) = SecondaryAppMetaData;
        goto LABEL_29;
      }
LABEL_30:
      v14 = -1073741811;
      goto LABEL_13;
  }
  if ( a4 >= 0x90 )
  {
    v16 = 152;
    if ( a4 < 0x98 )
      v16 = a4;
    memmove(v28, a3, v16);
    if ( v28[0] == 2 )
      goto LABEL_18;
  }
  else if ( *(_DWORD *)(SpinLock + 40) != 6 || (*(_DWORD *)(SpinLock + 48) & 0x10) != 0 )
  {
    goto LABEL_12;
  }
  v12 = 24LL;
LABEL_18:
  if ( v24 < v12 )
  {
    *a7 = v12;
LABEL_12:
    v14 = -2147483643;
LABEL_13:
    v15 = WfpReportSysErrorAsNtStatus(v13, (int)"WfpAleProcessSocketOption", v14);
LABEL_68:
    LODWORD(v10) = v15;
    return (unsigned int)v10;
  }
  Security = WfpAlepQuerySecurity((PKSPIN_LOCK)SpinLock);
  LODWORD(v10) = Security;
  if ( !Security )
  {
    memmove(v23, Src, v12);
    *a7 = v12;
  }
  return (unsigned int)v10;
}
