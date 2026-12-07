/*
 * XREFs of WfpAleProcessSocketOption
 * Callers:
 *     InetInspectSocketOption
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     AleAcquireEndpointLockEx
 *     AleBfeEngineAccessCheck
 *     AleCalculateRedirectRecordsBufferSize
 *     AleRedirectRecordsDeserializeFromBuffer
 *     AleRedirectRecordsSerializeToBuffer
 *     AleReleaseEndpointLock
 *     memmove
 *     memset
 *     WfpAleCreateSecondaryAppMetaData
 *     WfpAlepDeletePeerTarget
 *     WfpAlepQuerySecurity
 *     WfpAlepSetPeerTarget
 *     WfpAlepSetSecurity
 *     WfpAleSecondaryAppMetaDataSoAccessCheck
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleProcessSocketOption(
        __int64 SpinLock,
        int a2,
        __int16 *a3,
        SIZE_T a4,
        void *a5,
        __int64 a6,
        size_t *a7)
{
  unsigned int v10; // ebx
  size_t v12; // r13
  _QWORD *v13; // rcx
  _DWORD *v14; // rdx
  int v15; // r8d
  unsigned int v17; // eax
  __int64 Security; // rax
  __int64 v19; // rcx
  unsigned int SecondaryAppMetaData; // eax
  __int64 v21; // rax
  KSPIN_LOCK v22; // rdx
  size_t v23; // r8
  __int64 v24; // rax
  __int64 v26; // [rsp+20h] [rbp-E0h]
  __int64 v27; // [rsp+30h] [rbp-D0h]
  __int64 v28; // [rsp+40h] [rbp-C0h]
  __int64 v29; // [rsp+50h] [rbp-B0h]
  void *v30; // [rsp+60h] [rbp-A0h] BYREF
  size_t v31; // [rsp+68h] [rbp-98h]
  size_t v32; // [rsp+70h] [rbp-90h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  _BYTE Src[64]; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v35[40]; // [rsp+D0h] [rbp-30h] BYREF

  v30 = a5;
  v10 = 0;
  v31 = a6;
  v12 = 64LL;
  memset(Src, 0, sizeof(Src));
  memset(v35, 0, 0x98uLL);
  v14 = 0LL;
  switch ( a2 )
  {
    case -1744830264:
      if ( a4 >= 8 )
      {
        if ( a3 )
        {
          return (unsigned int)WfpAlepSetSecurity(SpinLock, a3, a4);
        }
      }
      else if ( a3 || a4 )
      {
        goto LABEL_12;
      }
      a3 = (__int16 *)&defaultSecuritySettings;
      a4 = 8LL;
      return (unsigned int)WfpAlepSetSecurity(SpinLock, a3, a4);
    case -1744830262:
      if ( a4 >= 0x90 )
      {
        return (unsigned int)WfpAlepSetPeerTarget(SpinLock, a4, (__int64)a3);
      }
      goto LABEL_12;
    case -1744830261:
      if ( a4 >= 0x10 && (*a3 != 23 || a4 >= 0x1C) )
      {
        return (unsigned int)WfpAlepDeletePeerTarget((_LIST_ENTRY *)SpinLock, a3);
      }
      goto LABEL_12;
    case -1744830260:
      LODWORD(v29) = 0;
      LODWORD(v28) = 0;
      LODWORD(v27) = 0;
      LODWORD(v26) = 0;
      if ( (int)NsiGetAllParameters(4LL, 0LL, 0LL, 0LL, v26, 0LL, v27, 0LL, v28, 0LL, v29) >= 0
        && a4 == 4
        && !ExGetPreviousMode()
        && *(_DWORD *)(SpinLock + 40) == 6
        && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
      {
        *(_DWORD *)(SpinLock + 680) = *(_DWORD *)a3;
        return v10;
      }
      goto LABEL_30;
    case -1744830244:
      v13 = *(_QWORD **)(SpinLock + 448);
      v32 = 0LL;
      if ( !v13 )
      {
        goto LABEL_39;
      }
      v24 = AleCalculateRedirectRecordsBufferSize(v13, &v32);
      v10 = v24;
      if ( v24 )
      {
        return v10;
      }
      if ( v31 >= v32 )
      {
        return (unsigned int)AleRedirectRecordsSerializeToBuffer(*(_QWORD *)(SpinLock + 448), v30, v31, a7);
      }
      *a7 = v32;
      goto LABEL_42;
    case -1744830243:
      v22 = *(_QWORD *)(SpinLock + 448);
      if ( !v22 )
      {
LABEL_39:
        v15 = -1073741275;
        return (unsigned int)WfpReportSysErrorAsNtStatus((__int64)v13, "WfpAleProcessSocketOption", v15);
      }
      v23 = *(_QWORD *)(v22 + 488);
      if ( v31 >= v23 )
      {
        memmove(v30, *(const void **)(v22 + 480), v23);
        *a7 = *(_QWORD *)(*(_QWORD *)(SpinLock + 448) + 488LL);
        return v10;
      }
      *a7 = v23;
LABEL_42:
      v15 = -1073741789;
      return (unsigned int)WfpReportSysErrorAsNtStatus((__int64)v13, "WfpAleProcessSocketOption", v15);
    case -1744830242:
      v30 = 0LL;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (unsigned int)AleBfeEngineAccessCheck(SpinLock) )
      {
        goto LABEL_23;
      }
      AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAleProcessSocketOption");
      if ( *(_QWORD *)(SpinLock + 448) )
      {
        v10 = -1073741811;
      }
      else
      {
        v21 = AleRedirectRecordsDeserializeFromBuffer(a3, a4, (volatile signed __int32 **)&v30);
        v10 = v21;
        if ( !v21 )
        {
          *(_QWORD *)(SpinLock + 448) = v30;
          _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 0x10000u);
          if ( (unsigned int)dword_1C021B808 > 4 )
          {
            if ( tlgKeywordOn((__int64)&dword_1C021B808, 4LL) )
            {
              WfpCalloutDiagTraceSetRedirectRecords(SpinLock);
            }
          }
        }
      }
LABEL_29:
      AleReleaseEndpointLock(SpinLock, &LockHandle);
      return v10;
    case -1744830233:
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (int)WfpAleSecondaryAppMetaDataSoAccessCheck(SpinLock) < 0 )
      {
LABEL_23:
        v15 = -1073741790;
        return (unsigned int)WfpReportSysErrorAsNtStatus((__int64)v13, "WfpAleProcessSocketOption", v15);
      }
      if ( a4 - 1 <= 0xFFFF )
      {
        AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAleProcessSocketOption");
        if ( *(_QWORD *)(SpinLock + 704) )
        {
          SecondaryAppMetaData = WfpReportSysErrorAsNtStatus(v19, "WfpAleProcessSocketOption", -1073741637);
        }
        else
        {
          *(_QWORD *)(SpinLock + 712) = a4;
          SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(a3, a4, (_QWORD *)(SpinLock + 704));
        }
        v10 = SecondaryAppMetaData;
        goto LABEL_29;
      }
LABEL_30:
      v15 = -1073741811;
      return (unsigned int)WfpReportSysErrorAsNtStatus((__int64)v13, "WfpAleProcessSocketOption", v15);
  }
  if ( a4 >= 0x90 )
  {
    v17 = 152;
    if ( a4 < 0x98 )
    {
      v17 = a4;
    }
    memmove(v35, a3, v17);
    v14 = v35;
    if ( v35[0] == 2 )
    {
      goto LABEL_18;
    }
  }
  else if ( *(_DWORD *)(SpinLock + 40) != 6 || (*(_DWORD *)(SpinLock + 48) & 0x10) != 0 )
  {
    goto LABEL_12;
  }
  v12 = 24LL;
LABEL_18:
  if ( v31 < v12 )
  {
    *a7 = v12;
LABEL_12:
    v15 = -2147483643;
    return (unsigned int)WfpReportSysErrorAsNtStatus((__int64)v13, "WfpAleProcessSocketOption", v15);
  }
  Security = WfpAlepQuerySecurity((KSPIN_LOCK *)SpinLock, (__int64)v14, (__int64)Src);
  v10 = Security;
  if ( !Security )
  {
    memmove(v30, Src, v12);
    *a7 = v12;
  }
  return v10;
}
