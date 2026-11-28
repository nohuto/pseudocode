/*
 * XREFs of WfpAleProcessSocketOption @ 0x1C0088374
 * Callers:
 *     InetInspectSocketOption @ 0x1C00882DC (InetInspectSocketOption.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C00632F4 (_tlgKeywordOn.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     WfpAlepSetPeerTarget @ 0x1C0088900 (WfpAlepSetPeerTarget.c)
 *     WfpAlepSetSecurity @ 0x1C0088C60 (WfpAlepSetSecurity.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     AleBfeEngineAccessCheck @ 0x1C0154AC8 (AleBfeEngineAccessCheck.c)
 *     AleCalculateRedirectRecordsBufferSize @ 0x1C0154B00 (AleCalculateRedirectRecordsBufferSize.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C0155F00 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C0156174 (AleRedirectRecordsSerializeToBuffer.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0159228 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C0159474 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 *     WfpAlepDeletePeerTarget @ 0x1C01598CC (WfpAlepDeletePeerTarget.c)
 *     WfpAlepQuerySecurity @ 0x1C0159A08 (WfpAlepQuerySecurity.c)
 */

__int64 __fastcall WfpAleProcessSocketOption(
        PKSPIN_LOCK SpinLock,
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
  __int64 v14; // r9
  int v15; // r8d
  int v16; // eax
  unsigned int v17; // eax
  __int64 Security; // rax
  __int64 v19; // rcx
  int SecondaryAppMetaData; // eax
  KSPIN_LOCK v21; // rdx
  size_t v22; // r8
  void *v24; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v25; // [rsp+68h] [rbp-98h]
  unsigned __int64 v26; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  _BYTE Src[64]; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v29[40]; // [rsp+D0h] [rbp-30h] BYREF

  v24 = a5;
  LODWORD(v10) = 0;
  v25 = a6;
  v12 = 64LL;
  memset(Src, 0, sizeof(Src));
  memset(v29, 0, 0x98uLL);
  switch ( a2 )
  {
    case -1744830264:
      if ( a4 >= 8 )
      {
        if ( a3 )
        {
LABEL_67:
          v16 = WfpAlepSetSecurity(SpinLock, a3, a4);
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
        v16 = WfpAlepSetPeerTarget((int)SpinLock);
        goto LABEL_68;
      }
      goto LABEL_12;
    case -1744830261:
      if ( a4 >= 0x10 && (*a3 != 23 || a4 >= 0x1C) )
      {
        v16 = WfpAlepDeletePeerTarget(SpinLock, a3);
        goto LABEL_68;
      }
      goto LABEL_12;
    case -1744830260:
      if ( (int)NsiGetAllParameters(4LL, 0LL, 0LL, 0LL, 0, 0LL, 0, 0LL, 0, 0LL, 0) >= 0
        && a4 == 4
        && !ExGetPreviousMode()
        && *((_DWORD *)SpinLock + 10) == 6
        && (SpinLock[6] & 0x10) == 0 )
      {
        *((_DWORD *)SpinLock + 170) = *(_DWORD *)a3;
        return (unsigned int)v10;
      }
      goto LABEL_30;
    case -1744830244:
      v13 = SpinLock[56];
      v26 = 0LL;
      if ( !v13 )
        goto LABEL_39;
      v10 = AleCalculateRedirectRecordsBufferSize(v13, &v26);
      if ( v10 )
        return (unsigned int)v10;
      v13 = v26;
      if ( v25 >= v26 )
      {
        v16 = AleRedirectRecordsSerializeToBuffer(SpinLock[56], v24, v25, a7);
        goto LABEL_68;
      }
      *a7 = v26;
      goto LABEL_42;
    case -1744830243:
      v21 = SpinLock[56];
      if ( !v21 )
      {
LABEL_39:
        v15 = -1073741275;
        goto LABEL_13;
      }
      v22 = *(_QWORD *)(v21 + 488);
      if ( v25 >= v22 )
      {
        memmove(v24, *(const void **)(v21 + 480), v22);
        *a7 = *(_QWORD *)(SpinLock[56] + 488);
        return (unsigned int)v10;
      }
      *a7 = v22;
LABEL_42:
      v15 = -1073741789;
      goto LABEL_13;
    case -1744830242:
      v24 = 0LL;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (unsigned int)AleBfeEngineAccessCheck(SpinLock, 0LL, 0LL, v14) )
        goto LABEL_23;
      AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAleProcessSocketOption");
      if ( SpinLock[56] )
      {
        LODWORD(v10) = -1073741811;
      }
      else
      {
        v10 = AleRedirectRecordsDeserializeFromBuffer(a3, a4, &v24);
        if ( !v10 )
        {
          SpinLock[56] = (KSPIN_LOCK)v24;
          _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x10000u);
          if ( (unsigned int)dword_1C0211848 > 4 )
          {
            if ( tlgKeywordOn((__int64)&dword_1C0211848, 4LL) )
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
        v15 = -1073741790;
        goto LABEL_13;
      }
      if ( a4 - 1 <= 0xFFFF )
      {
        AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAleProcessSocketOption");
        if ( SpinLock[88] )
        {
          SecondaryAppMetaData = WfpReportSysErrorAsNtStatus(v19, (int)"WfpAleProcessSocketOption", -1073741637);
        }
        else
        {
          SpinLock[89] = a4;
          SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(a3, a4);
        }
        LODWORD(v10) = SecondaryAppMetaData;
        goto LABEL_29;
      }
LABEL_30:
      v15 = -1073741811;
      goto LABEL_13;
  }
  if ( a4 >= 0x90 )
  {
    v17 = 152;
    if ( a4 < 0x98 )
      v17 = a4;
    memmove(v29, a3, v17);
    if ( v29[0] == 2 )
      goto LABEL_18;
  }
  else if ( *((_DWORD *)SpinLock + 10) != 6 || (SpinLock[6] & 0x10) != 0 )
  {
    goto LABEL_12;
  }
  v12 = 24LL;
LABEL_18:
  if ( v25 < v12 )
  {
    *a7 = v12;
LABEL_12:
    v15 = -2147483643;
LABEL_13:
    v16 = WfpReportSysErrorAsNtStatus(v13, (int)"WfpAleProcessSocketOption", v15);
LABEL_68:
    LODWORD(v10) = v16;
    return (unsigned int)v10;
  }
  Security = WfpAlepQuerySecurity(SpinLock);
  LODWORD(v10) = Security;
  if ( !Security )
  {
    memmove(v24, Src, v12);
    *a7 = v12;
  }
  return (unsigned int)v10;
}
