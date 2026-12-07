/*
 * XREFs of CmpLinkHiveToMaster
 * Callers:
 *     CmInitSystem1
 *     CmpFinishSystemHivesLoad
 *     CmpInitializePreloadedHive
 *     CmpInitializeSystemHive
 *     CmpLoadHiveVolatile
 *     CmpLoadKeyCommon
 * Callees:
 *     __security_check_cookie
 *     CmpAttachToRegistryProcess
 *     CmpCleanupParseContext
 *     CmpConstructNameWithStatus
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpEtwDumpKcb
 *     CmpFreeTransientPoolWithTag
 *     CmpInitializeDelayDerefContext
 *     CmpInitializeKcbCache
 *     CmpLockRegistry
 *     CmpLogHiveLinkEvent
 *     CmpRecordUnloadEventForHive
 *     CmpReferenceKeyControlBlockUnsafe
 *     CmpRemoveHiveFromNamespace
 *     CmpUnlockRegistry
 *     ExAllocatePool2
 *     KeResetEvent
 *     memset
 *     ObfDereferenceObject
 *     ObOpenObjectByName
 *     ObReferenceObjectByHandle
 *     RtlUnicodeStringCopy
 *     SetFailureLocation
 *     ZwClose
 */

__int64 __fastcall CmpLinkHiveToMaster(
        unsigned __int16 *a1,
        void *a2,
        __int64 a3,
        char a4,
        unsigned int a5,
        char a6,
        PRKEVENT Event,
        __int64 a8,
        const UNICODE_STRING *a9,
        __int64 a10,
        char a11,
        _OWORD *a12)
{
  unsigned __int16 *v13; // r12
  int v15; // eax
  int v16; // eax
  int v17; // edi
  int v18; // eax
  int v19; // eax
  volatile signed __int64 **v20; // rsi
  __int64 v21; // r8
  __int64 v22; // rcx
  UNICODE_STRING *v23; // r15
  PVOID Pool2; // rax
  _QWORD *v25; // rdi
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  char v31; // [rsp+40h] [rbp-C0h]
  PVOID Object; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v33; // [rsp+50h] [rbp-B0h]
  PCUNICODE_STRING SourceString; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+68h] [rbp-98h]
  __int64 v37; // [rsp+70h] [rbp-90h]
  __int128 v38; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v39[2]; // [rsp+88h] [rbp-78h] BYREF
  PVOID v40; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v41; // [rsp+98h] [rbp-68h]
  int v42; // [rsp+A0h] [rbp-60h]
  int v43; // [rsp+A4h] [rbp-5Ch]
  __int64 v44; // [rsp+A8h] [rbp-58h]
  __int64 v45; // [rsp+B0h] [rbp-50h]
  _OWORD v46[19]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v47[3]; // [rsp+1F0h] [rbp+F0h] BYREF

  v13 = a1;
  v36 = a8;
  SourceString = a9;
  v37 = a10;
  Object = a2;
  v33 = a1;
  v39[1] = 0;
  v43 = 0;
  Handle = 0LL;
  v31 = 0;
  v38 = 0LL;
  memset(v47, 0, sizeof(v47));
  memset(v46, 0, 0x128uLL);
  LODWORD(v46[6]) = -1;
  *((_QWORD *)&v46[9] + 1) = &v46[9];
  *(_QWORD *)&v46[9] = &v46[9];
  memset((char *)&v46[13] + 8, 0, 0x50uLL);
  CmpInitializeDelayDerefContext(&v38);
  v15 = *(_DWORD *)(a3 + 160);
  if ( (v15 & 0x20) == 0 )
  {
    v31 = 1;
    *(_DWORD *)(a3 + 160) = v15 | 0x20;
    *(_QWORD *)(a3 + 4168) = KeGetCurrentThread();
  }
  v16 = CmpInitializeKcbCache(a3, a5);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v18 = 67;
    *(_QWORD *)&v46[3] = a3;
    if ( a6 )
    {
      v18 = 2115;
    }
    LODWORD(v46[0]) = v18;
    if ( a4 )
    {
      DWORD2(v46[2]) = -1;
    }
    else
    {
      DWORD2(v46[2]) = *(_DWORD *)(*(_QWORD *)(a3 + 64) + 36LL);
    }
    v45 = 0LL;
    *(_QWORD *)&v46[5] = SourceString;
    v40 = Object;
    v41 = v33;
    v44 = v36;
    v39[0] = 48;
    v42 = 576;
    v19 = ObOpenObjectByName((__int64)v39, (__int64)CmKeyObjectType, 0, 0LL, 131103, (__int64)v46, &Handle);
    v17 = v19;
    if ( v19 < 0 )
    {
      SetFailureLocation((__int64)a12, 0, 30, v19, 32);
      v27 = *(_OWORD *)((char *)&v46[14] + 8);
      a12[22] = *(_OWORD *)((char *)&v46[13] + 8);
      v28 = *(_OWORD *)((char *)&v46[15] + 8);
      a12[23] = v27;
      v29 = *(_OWORD *)((char *)&v46[16] + 8);
      a12[24] = v28;
      v30 = *(_OWORD *)((char *)&v46[17] + 8);
      a12[25] = v29;
      a12[26] = v30;
LABEL_34:
      v13 = v33;
      goto LABEL_35;
    }
    Object = 0LL;
    ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
    v20 = (volatile signed __int64 **)Object;
    ZwClose(Handle);
    CmpAttachToRegistryProcess((__int64)v47);
    if ( !a11 )
    {
      CmpLockRegistry();
    }
    v22 = (__int64)v20[1];
    SourceString = 0LL;
    CmpConstructNameWithStatus(v22, &SourceString, v21);
    v23 = (UNICODE_STRING *)SourceString;
    if ( !a11 )
    {
      CmpUnlockRegistry();
    }
    if ( v23 && (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v23->Length, 'phMC'), (*(_QWORD *)(a3 + 1864) = Pool2) != 0LL) )
    {
      *(_WORD *)(a3 + 1856) = 0;
      *(_WORD *)(a3 + 1858) = v23->Length;
      RtlUnicodeStringCopy((PUNICODE_STRING)(a3 + 1856), v23);
      *(_BYTE *)(a3 + 141) = 0;
      *(_DWORD *)(a3 + 1676) = _InterlockedIncrement(&CmHiveIdentity);
      if ( !a11 )
      {
        CmpLockRegistry();
      }
      if ( a6 )
      {
        CmpReferenceKeyControlBlockUnsafe(v20[1]);
        *(_QWORD *)(a3 + 2936) = v20[1];
        if ( Event )
        {
          KeResetEvent(Event);
          CmpRecordUnloadEventForHive(a3, Event);
        }
      }
      if ( CmpTraceRoutine )
      {
        CmpEtwDumpKcb((__int64)v20[1], 33);
      }
      CmpDetachFromRegistryProcess((__int64 *)v47);
      if ( !a11 )
      {
        CmpUnlockRegistry();
      }
      v25 = (_QWORD *)v37;
      if ( v37 )
      {
        CmpReferenceKeyControlBlockUnsafe(v20[1]);
        *v25 = v20[1];
      }
      ObfDereferenceObject(Object);
      if ( a6 )
      {
        *(_BYTE *)(a3 + 2944) = 1;
      }
      v17 = 0;
      v20 = 0LL;
    }
    else
    {
      v17 = -1073741670;
      if ( !a11 )
      {
        CmpLockRegistry();
      }
      CmpRemoveHiveFromNamespace(a3, (__int64)v20[1], (__int64)&v38);
      CmpDrainDelayDerefContext(&v38, 0);
      if ( !a11 )
      {
        CmpUnlockRegistry();
      }
      CmpDetachFromRegistryProcess((__int64 *)v47);
      if ( !v23 )
      {
        goto LABEL_32;
      }
    }
    CmpFreeTransientPoolWithTag(v23, 0x624E4D43u);
LABEL_32:
    if ( v20 )
    {
      ObfDereferenceObject(v20);
    }
    goto LABEL_34;
  }
  SetFailureLocation((__int64)a12, 0, 30, v16, 16);
LABEL_35:
  if ( v31 )
  {
    *(_DWORD *)(a3 + 160) &= ~0x20u;
    *(_QWORD *)(a3 + 4168) = 0LL;
  }
  if ( v17 >= 0 && (DWORD2(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    CmpLogHiveLinkEvent(a3, v13);
  }
  CmpCleanupParseContext((__int64)v46, a11);
  return (unsigned int)v17;
}
