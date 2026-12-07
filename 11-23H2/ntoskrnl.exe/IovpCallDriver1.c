/*
 * XREFs of IovpCallDriver1
 * Callers:
 *     VfBeforeCallDriver
 * Callees:
 *     IovpAdvanceStackDownwards
 *     IovpExamineDevObjForwarding
 *     IovpExamineIrpStackForwarding
 *     IovpSessionDataCreate
 *     IovpSessionDataReference
 *     IovUtilGetBottomDeviceObjectWithTag
 *     IovUtilGetLowerDeviceObjectWithTag
 *     IovUtilIsDeviceObjectMarked
 *     IovUtilIsInFdoStack
 *     MdlInvariantPreProcessing1
 *     ObfDereferenceObjectWithTag
 *     VfDevObjMarkDeviceRemoved
 *     VfGetPristineDispatchRoutine
 *     VfIrpDatabaseEntryFindAndLock
 *     VfIrpDatabaseEntryReleaseLock
 *     VfIrpLogRecordEvent
 *     VfMajorIsNewRequest
 *     VfMajorVerifyIrpStackDownward
 *     VfMajorVerifyNewIrp
 *     VfMajorVerifyNewRequest
 *     VfPacketCreateAndLock
 *     VfPendingFinishLogging
 *     VfPendingShouldForce
 *     VfPendingStartLogging
 *     ViErrorReport1
 *     ViWdBeforeCallDriver
 */

int __fastcall IovpCallDriver1(__int64 a1)
{
  unsigned __int64 v1; // rsi
  unsigned __int8 CurrentIrql; // bl
  volatile signed __int32 *v4; // r14
  volatile signed __int32 *v5; // rax
  _DWORD *v6; // r13
  int v7; // eax
  int v8; // ecx
  unsigned __int8 *v9; // r12
  int ShouldForce; // eax
  char *v11; // rcx
  int v12; // r8d
  _QWORD *v13; // rdi
  int v14; // eax
  char *v15; // rax
  int v16; // r8d
  _DWORD *BottomDeviceObjectWithTag; // rdi
  char *v18; // rcx
  int v19; // eax
  char *v20; // rdi
  __int64 v21; // r8
  volatile signed __int32 *v22; // rax
  int IsNewRequest; // eax
  char v24; // dl
  int v25; // eax
  __int64 v26; // rdi
  bool v27; // zf
  struct _DRIVER_OBJECT **v28; // rbx
  void *LowerDeviceObjectWithTag; // rax
  _QWORD *v30; // rdx
  _QWORD *v31; // rax
  __int64 v32; // r8
  __int64 v33; // rax
  PVOID v34; // rax
  char *v35; // rdx
  char v36; // al
  __int64 v37; // rcx
  const void *v39; // [rsp+28h] [rbp-41h]
  __int64 v40; // [rsp+40h] [rbp-29h] BYREF
  char *v41; // [rsp+48h] [rbp-21h]
  _DWORD *v42; // [rsp+50h] [rbp-19h]
  __int64 v43; // [rsp+58h] [rbp-11h] BYREF
  volatile signed __int32 *v44; // [rsp+60h] [rbp-9h]
  PVOID Object; // [rsp+68h] [rbp-1h]
  _QWORD *started; // [rsp+70h] [rbp+7h]
  int v47; // [rsp+D0h] [rbp+67h]
  int v48; // [rsp+D8h] [rbp+6Fh] BYREF
  int v49; // [rsp+E0h] [rbp+77h]
  const void *v50; // [rsp+E8h] [rbp+7Fh]

  v1 = *(_QWORD *)(a1 + 168);
  v43 = 0LL;
  v40 = 0LL;
  v48 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v4 = 0LL;
  LODWORD(v5) = *(_DWORD *)(v1 + 16) & 0xC0000000;
  if ( !(_DWORD)v5 )
  {
    v4 = VfIrpDatabaseEntryFindAndLock(v1);
    v6 = v4;
    if ( v4 )
    {
      *(_DWORD *)(v1 + 16) |= 0x40000000u;
    }
    else
    {
      v6 = VfPacketCreateAndLock(v1);
      v4 = v6;
      v7 = *(_DWORD *)(v1 + 16);
      if ( !v6 )
      {
        LODWORD(v5) = v7 | 0x80000000;
        *(_DWORD *)(v1 + 16) = (_DWORD)v5;
        return (int)v5;
      }
      *(_DWORD *)(v1 + 16) = v7 | 0x40000000;
    }
LABEL_10:
    v8 = *((_DWORD *)v4 + 58);
    *((_BYTE *)v4 + 61) = CurrentIrql;
    *((_BYTE *)v4 + 60) = CurrentIrql;
    v39 = *(const void **)(a1 + 176);
    v9 = (unsigned __int8 *)(*(_QWORD *)(v1 + 184) - 72LL);
    started = 0LL;
    v50 = v39;
    ShouldForce = VfPendingShouldForce(v8, CurrentIrql, v1, v9, (__int64)v4, (unsigned __int64)v39);
    v11 = (char *)*((_QWORD *)v4 + 30);
    v12 = ShouldForce;
    v13 = *(_QWORD **)(a1 + 160);
    v49 = ShouldForce;
    v41 = v11;
    Object = v13;
    if ( v11 )
    {
      v42 = v6 + 14;
    }
    else
    {
      v14 = *((_DWORD *)v4 + 14);
      v42 = v4 + 14;
      if ( (v14 & 1) == 0 )
      {
        v47 = 1;
        *((_DWORD *)v4 + 14) = v14 | 1;
        v15 = IovpSessionDataCreate((__int64)v13, (__int64 *)v4, v12);
        v16 = 1;
        v11 = v15;
        v41 = v15;
LABEL_16:
        *(_QWORD *)a1 = v11;
        *(_QWORD *)(a1 + 16) = v4;
        if ( v11 )
        {
          if ( v16 )
          {
            BottomDeviceObjectWithTag = IovUtilGetBottomDeviceObjectWithTag(v13);
            VfIrpLogRecordEvent(*((_DWORD *)v4 + 58), BottomDeviceObjectWithTag, v1);
            ObfDereferenceObjectWithTag(BottomDeviceObjectWithTag, 'IfrV');
            _InterlockedIncrement(v6 + 5);
            v18 = v41;
            ++*((_DWORD *)v4 + 6);
            v44 = v4 + 6;
            IovpSessionDataReference(v18);
            v13 = Object;
          }
          else
          {
            v44 = v6 + 6;
          }
          if ( *(_QWORD *)(v1 + 104) )
          {
            ViErrorReport1(515, v50, (const void *)v1);
            *(_QWORD *)(v1 + 104) = 0LL;
          }
          if ( (*v42 & 0x10) != 0 )
          {
            ViErrorReport1(517, v50, (const void *)v1);
          }
          if ( *(_BYTE *)(v1 + 67) <= *(_BYTE *)(v1 + 66)
            && (unsigned __int8)(*v9 - 3) <= 1u
            && *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8LL)
            && (MmVerifierData & 0x6000) != 0 )
          {
            MdlInvariantPreProcessing1(a1, (__int64)v4, (__int64)v9);
          }
          v19 = IovpExamineDevObjForwarding((__int64)v13, *((_QWORD *)v41 + 6));
          v20 = v41;
          *((_DWORD *)v41 + 14) = v19;
          IovpExamineIrpStackForwarding((__int64)v4, v47, v21, v1, v50, (unsigned __int16 *)v9, &v40, &v48);
          if ( v49 )
          {
            _InterlockedIncrement(v6 + 5);
            v22 = v44;
            *((_QWORD *)v4 + 27) = v9;
            ++*v22;
            started = VfPendingStartLogging(v1);
          }
          IsNewRequest = VfMajorIsNewRequest(v40, v9);
          v24 = *(_BYTE *)(v1 + 67);
          v49 = IsNewRequest;
          v25 = IovpAdvanceStackDownwards((__int64)(v20 + 80), v24, (__int64)v9, v40, v48, IsNewRequest, 1, &v43);
          v26 = v43;
          *(_QWORD *)(v43 + 48) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          if ( !v25 )
          {
            *(_DWORD *)(a1 + 24) |= 0x4000000u;
            v27 = v49 == 0;
            *(_QWORD *)(a1 + 40) = a1 + 32;
            *(_QWORD *)(a1 + 32) = a1 + 32;
            *(_QWORD *)(v26 + 56) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v26 = v43;
            *(_QWORD *)(v43 + 112) = KeGetCurrentThread();
            if ( !v27 )
            {
              *(_OWORD *)(v26 + 80) = *(_OWORD *)(v1 + 48);
              *(_OWORD *)(v26 + 96) = *(_OWORD *)(v1 + 48);
              if ( v47 )
              {
                *(_DWORD *)(v26 + 4) |= 0x8000000u;
              }
            }
          }
          v28 = (struct _DRIVER_OBJECT **)Object;
          LowerDeviceObjectWithTag = IovUtilGetLowerDeviceObjectWithTag((__int64)Object);
          if ( LowerDeviceObjectWithTag )
          {
            ObfDereferenceObjectWithTag(LowerDeviceObjectWithTag, 'IfrV');
          }
          else
          {
            *(_DWORD *)(v26 + 4) |= 0x10000000u;
          }
          *(_QWORD *)(v26 + 40) = VfGetPristineDispatchRoutine(v28[1], *v9);
          v30 = (_QWORD *)(a1 + 32);
          *(_DWORD *)(v26 + 4) &= ~0x40000000u;
          v31 = (_QWORD *)(v26 + 16);
          v32 = *(_QWORD *)(v26 + 16);
          if ( *(_QWORD *)(v32 + 8) != v26 + 16 )
          {
            __fastfail(3u);
          }
          *v30 = v32;
          *(_QWORD *)(a1 + 40) = v31;
          *(_QWORD *)(v32 + 8) = v30;
          *v31 = v30;
          *(_QWORD *)(a1 + 8) = v26;
          *(_QWORD *)(a1 + 72) = v1;
          v33 = *(_QWORD *)(v1 + 184);
          *(_OWORD *)(a1 + 80) = *(_OWORD *)(v33 - 72);
          *(_OWORD *)(a1 + 96) = *(_OWORD *)(v33 - 56);
          *(_OWORD *)(a1 + 112) = *(_OWORD *)(v33 - 40);
          *(_OWORD *)(a1 + 128) = *(_OWORD *)(v33 - 24);
          *(_QWORD *)(a1 + 144) = *(_QWORD *)(v33 - 8);
          if ( (v9[3] & 1) != 0 )
          {
            *(_DWORD *)(a1 + 24) |= 0x1000000u;
          }
          if ( *v9 == 27 && v9[1] == 2 )
          {
            *(_DWORD *)(a1 + 24) |= 0x20000000u;
            v34 = IovUtilGetBottomDeviceObjectWithTag(v28);
            *(_QWORD *)(a1 + 64) = v34;
            ObfDereferenceObjectWithTag(v34, 'IfrV');
            if ( (unsigned int)IovUtilIsInFdoStack((__int64)v28)
              && !(unsigned int)IovUtilIsDeviceObjectMarked((__int64)v28, 3) )
            {
              *(_DWORD *)(a1 + 24) |= 0x10000000u;
            }
            VfDevObjMarkDeviceRemoved((__int64)v28);
          }
          if ( v47 )
          {
            VfMajorVerifyNewIrp((__int64)v4, v1, v9, v26, (__int64)v50);
          }
          if ( v49 && (*v42 & 0x80000) == 0 )
          {
            VfMajorVerifyNewRequest((__int64)v4, (__int64)v28, v40, v9, v26, (__int64)v50);
          }
          VfMajorVerifyIrpStackDownward((__int64)v4, (__int64)v28, v40, v9, v26, (__int64)v50);
          v35 = v41;
          *((_QWORD *)v41 + 6) = v28;
          *((_BYTE *)v4 + 186) = *(_BYTE *)(v1 + 67);
          *(_OWORD *)(*(_QWORD *)(v26 + 8) + 96LL) = *(_OWORD *)(v1 + 48);
          v36 = *(_BYTE *)(v1 + 67);
          if ( v36 > 2 )
          {
            v37 = *(_QWORD *)(v1 + 184);
            *(_BYTE *)(v1 + 67) = v36 - 1;
            *(_QWORD *)(v1 + 184) = v37 - 72;
            *(_BYTE *)(v37 - 141) |= 0x10u;
            ++*(_BYTE *)(v1 + 67);
            *(_QWORD *)(v1 + 184) += 72LL;
          }
          IovpSessionDataReference(v35);
          _InterlockedIncrement(v6 + 5);
          if ( VfWdCancelTimeoutTicks )
          {
            ViWdBeforeCallDriver(v1, *(_QWORD *)(a1 + 48), (_QWORD *)v4 + 31);
          }
        }
        VfIrpDatabaseEntryReleaseLock(v4);
        LODWORD(v5) = (_DWORD)started;
        if ( started )
        {
          LODWORD(v5) = VfPendingFinishLogging((__int64)started);
        }
        return (int)v5;
      }
      v42 = v4 + 14;
    }
    v16 = 0;
    v47 = 0;
    goto LABEL_16;
  }
  if ( (_DWORD)v5 == 0x40000000 )
  {
    v5 = VfIrpDatabaseEntryFindAndLock(v1);
    v4 = v5;
  }
  v6 = v4;
  if ( v4 )
  {
    goto LABEL_10;
  }
  return (int)v5;
}
