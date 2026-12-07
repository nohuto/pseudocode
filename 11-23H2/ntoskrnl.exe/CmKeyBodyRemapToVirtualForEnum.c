/*
 * XREFs of CmKeyBodyRemapToVirtualForEnum
 * Callers:
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtQueryKey
 *     NtQueryMultipleValueKey
 *     NtQueryValueKey
 * Callees:
 *     __security_check_cookie
 *     CmObReferenceObjectByName
 *     CmpAttachToRegistryProcess
 *     CmpDereferenceKeyControlBlock
 *     CmpDetachFromRegistryProcess
 *     CmpFreeExtraParameter
 *     CmpIsKcbInsideVirtualizedHive
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReparseToVirtualPath
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmVirtualKCBToRealPath
 *     ExAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     memset
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpPushStackInfo
 *     PsReferencePrimaryTokenWithTag
 *     RtlInitUnicodeString
 *     SeCreateAccessStateFromSubjectContext
 *     SepDeleteAccessState
 *     SeQueryInformationToken
 *     SeReleaseSubjectContext
 */

__int64 __fastcall CmKeyBodyRemapToVirtualForEnum(PVOID *a1, char a2, int a3, PVOID *a4)
{
  _QWORD *v6; // r15
  char v7; // r12
  ULONG_PTR v8; // r14
  int v9; // edx
  struct _KTHREAD *CurrentThread; // rbx
  __int64 Process; // r13
  _QWORD *v12; // rdi
  int AccessStateFromSubjectContext; // ebx
  struct _KTHREAD *v14; // r15
  signed __int64 *p_WaitBlockList; // rsi
  ULONG_PTR v16; // rax
  _QWORD *v17; // rsi
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // rdx
  bool v21; // al
  int v22; // r13d
  PVOID *v23; // r14
  int v24; // edx
  __int64 v25; // r9
  int v26; // eax
  PVOID *v27; // rcx
  _KPROCESS *v28; // rdx
  signed __int64 v29; // rax
  PVOID v30; // r8
  signed __int64 v31; // rtt
  _QWORD *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  char v36; // [rsp+48h] [rbp-C0h]
  char v38; // [rsp+4Ah] [rbp-BEh]
  char v39; // [rsp+4Bh] [rbp-BDh]
  PVOID Object; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD *v41; // [rsp+58h] [rbp-B0h] BYREF
  PVOID v42[2]; // [rsp+60h] [rbp-A8h]
  __int64 v43; // [rsp+70h] [rbp-98h]
  PVOID TokenInformation; // [rsp+78h] [rbp-90h] BYREF
  int v45; // [rsp+80h] [rbp-88h]
  PVOID *v46; // [rsp+88h] [rbp-80h]
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-78h] BYREF
  PVOID *v48; // [rsp+A0h] [rbp-68h]
  _DWORD v49[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v50; // [rsp+B0h] [rbp-58h]
  UNICODE_STRING *p_DestinationString; // [rsp+B8h] [rbp-50h]
  int v52; // [rsp+C0h] [rbp-48h]
  int v53; // [rsp+C4h] [rbp-44h]
  __int128 v54; // [rsp+C8h] [rbp-40h]
  __int128 v55; // [rsp+E0h] [rbp-28h]
  __int128 v56; // [rsp+F0h] [rbp-18h]
  _OWORD v57[19]; // [rsp+108h] [rbp+0h] BYREF
  _OWORD v58[3]; // [rsp+238h] [rbp+130h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT v59[5]; // [rsp+268h] [rbp+160h] BYREF
  _QWORD v60[28]; // [rsp+308h] [rbp+200h] BYREF

  v45 = a3;
  v48 = a1;
  v46 = a4;
  DestinationString = 0LL;
  memset(v59, 0, sizeof(v59));
  memset(v60, 0, sizeof(v60));
  v39 = 0;
  v49[1] = 0;
  v53 = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  TokenInformation = *a1;
  v6 = TokenInformation;
  Object = 0LL;
  memset(v58, 0, sizeof(v58));
  memset(v57, 0, 0x128uLL);
  LODWORD(v57[6]) = -1;
  *a4 = 0LL;
  *((_QWORD *)&v57[9] + 1) = &v57[9];
  v7 = 0;
  *(_OWORD *)((char *)&v57[13] + 8) = 0LL;
  v36 = 0;
  *(_QWORD *)&v57[9] = &v57[9];
  *(_OWORD *)((char *)&v57[14] + 8) = 0LL;
  v38 = 0;
  *(_OWORD *)((char *)&v57[15] + 8) = 0LL;
  *(_OWORD *)((char *)&v57[16] + 8) = 0LL;
  *(_OWORD *)((char *)&v57[17] + 8) = 0LL;
  v8 = v6[1];
  *(_OWORD *)v42 = 0LL;
  if ( *(_WORD *)(v8 + 66) || (v6[6] & 0x10) != 0 || !CmpVEEnabled )
  {
    goto LABEL_81;
  }
  v9 = *(_DWORD *)(v8 + 184);
  if ( (v9 & 0x2000000) == 0 && CmpIsKcbInsideVirtualizedHive(v8) )
  {
    v7 = 1;
    goto LABEL_9;
  }
  if ( (v9 & 0x1000000) == 0 )
  {
LABEL_81:
    AccessStateFromSubjectContext = 0;
    goto LABEL_82;
  }
  v36 = 1;
LABEL_9:
  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  v43 = *(_QWORD *)(Process + 1088);
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
  {
    v14 = KeGetCurrentThread();
    p_WaitBlockList = (signed __int64 *)&CurrentThread[1].WaitBlockList;
    --v14->KernelApcDisable;
    ExAcquirePushLockSharedEx((PULONG_PTR)&CurrentThread[1].WaitBlockList, 0);
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v12 = (_QWORD *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
      ObfReferenceObjectWithTag(v12, 'uSeS');
      LODWORD(v42[0]) = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
      AccessStateFromSubjectContext = 0;
    }
    else
    {
      AccessStateFromSubjectContext = 0;
      v12 = 0LL;
    }
    if ( _InterlockedCompareExchange64(p_WaitBlockList, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(p_WaitBlockList);
    }
    KeAbPostRelease((ULONG_PTR)p_WaitBlockList);
    KeLeaveCriticalRegionThread((__int64)v14);
    v6 = TokenInformation;
  }
  else
  {
    v12 = 0LL;
    AccessStateFromSubjectContext = 0;
  }
  v41 = v12;
  v16 = PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
  v17 = (_QWORD *)v16;
  v42[1] = (PVOID)v16;
  if ( HIDWORD(NlsMbOemCodePageTag) )
  {
    if ( v16 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v16 + 1144) + 284LL));
      v17 = v42[1];
      if ( v42[1] == (PVOID)SepTokenLeakToken )
      {
        __debugbreak();
      }
      v12 = v41;
    }
    if ( v12 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12[143] + 284LL));
      v12 = v41;
      if ( v41 == (_QWORD *)SepTokenLeakToken )
      {
        __debugbreak();
      }
      v17 = v42[1];
    }
  }
  v55 = 0LL;
  v56 = 0LL;
  if ( !CmpVEEnabled )
  {
LABEL_59:
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
    if ( !v38 )
    {
      goto LABEL_63;
    }
    goto LABEL_62;
  }
  v18 = v57[1];
  if ( (v57[1] & 1) == 0 )
  {
    if ( !a2 )
    {
      goto LABEL_59;
    }
    LODWORD(TokenInformation) = 0;
    if ( !v12 )
    {
      SeQueryInformationToken(v17, TokenVirtualizationEnabled, &TokenInformation);
      if ( (_DWORD)TokenInformation )
      {
        LODWORD(v57[1]) |= 5u;
        goto LABEL_34;
      }
      v18 = v57[1];
    }
    LODWORD(v57[1]) = v18 | 3;
    goto LABEL_59;
  }
  if ( (v57[1] & 2) != 0 )
  {
    goto LABEL_59;
  }
LABEL_34:
  if ( v7 && (*(_DWORD *)(v8 + 184) & 0x800000) == 0 )
  {
    goto LABEL_59;
  }
  CmpAttachToRegistryProcess((__int64)v58);
  v39 = 1;
  CmpLockRegistry();
  CmpLockKcbShared(v8);
  if ( !v7 )
  {
    if ( (int)CmVirtualKCBToRealPath(v8, &DestinationString, v19) >= 0 )
    {
      goto LABEL_42;
    }
LABEL_41:
    CmpUnlockKcb(v8);
    CmpUnlockRegistry();
    goto LABEL_59;
  }
  AccessStateFromSubjectContext = CmpPerformKeyBodyDeletionCheck((__int64)v6, 0LL);
  if ( AccessStateFromSubjectContext < 0 )
  {
    goto LABEL_41;
  }
  v21 = CmpReparseToVirtualPath(v8, v20, (__int64)&v41, &DestinationString);
  v17 = v42[1];
  v12 = v41;
  if ( !v21 )
  {
    AccessStateFromSubjectContext = 0;
    CmpUnlockKcb(v8);
    CmpUnlockRegistry();
    goto LABEL_59;
  }
LABEL_42:
  CmpUnlockKcb(v8);
  CmpUnlockRegistry();
  v22 = v45;
  v23 = v48;
  v24 = 8;
  LODWORD(v57[0]) = 8;
  if ( !v45 )
  {
    v24 = 4104;
  }
  *((_QWORD *)&v57[4] + 1) = *((_QWORD *)*v48 + 7);
  LODWORD(v57[0]) = v24;
  AccessStateFromSubjectContext = SeCreateAccessStateFromSubjectContext(
                                    (__int64)&v41,
                                    v59,
                                    v60,
                                    v45,
                                    (_DWORD *)CmKeyObjectType + 19);
  if ( AccessStateFromSubjectContext < 0 )
  {
    goto LABEL_59;
  }
  v26 = 1600;
  v38 = 1;
  v49[0] = 48;
  if ( a2 != 1 )
  {
    v26 = 576;
  }
  v50 = 0LL;
  v52 = v26;
  p_DestinationString = &DestinationString;
  v54 = 0LL;
  AccessStateFromSubjectContext = CmObReferenceObjectByName((__int64)v49, v59, v22, v25, 0, (__int64)v57, &Object);
  if ( AccessStateFromSubjectContext < 0 )
  {
    if ( v36 )
    {
      AccessStateFromSubjectContext = 0;
    }
    goto LABEL_59;
  }
  CmpLockRegistry();
  if ( *(_WORD *)(*((_QWORD *)Object + 1) + 66LL) )
  {
    if ( v36 )
    {
      AccessStateFromSubjectContext = 0;
    }
    CmpUnlockRegistry();
    goto LABEL_59;
  }
  CmpUnlockRegistry();
  v27 = v46;
  if ( v7 )
  {
    *v46 = Object;
    Object = 0LL;
    AccessStateFromSubjectContext = 0;
  }
  else
  {
    *v23 = Object;
    Object = 0LL;
    AccessStateFromSubjectContext = 0;
    *v27 = v6;
  }
LABEL_62:
  SepDeleteAccessState((__int64)v59);
  SeReleaseSubjectContext(&v59[1]);
LABEL_63:
  if ( v39 )
  {
    CmpDetachFromRegistryProcess((__int64 *)v58);
  }
  if ( HIDWORD(NlsMbOemCodePageTag) )
  {
    if ( v17 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v17[143] + 284LL));
      if ( v42[1] == (PVOID)SepTokenLeakToken )
      {
        __debugbreak();
      }
      v12 = v41;
    }
    if ( v12 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v12[143] + 284LL));
      if ( v41 == (_QWORD *)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
  }
  v28 = KeGetCurrentThread()->ApcState.Process;
  _m_prefetchw(&v28[1].Affinity.StaticBitmap[5]);
  v29 = v28[1].Affinity.StaticBitmap[5];
  v30 = v42[1];
  if ( (v29 ^ (unsigned __int64)v42[1]) >= 0xF )
  {
LABEL_76:
    ObfDereferenceObjectWithTag(v30, 'uSeS');
  }
  else
  {
    while ( 1 )
    {
      v31 = v29;
      v29 = _InterlockedCompareExchange64((volatile signed __int64 *)&v28[1].Affinity.StaticBitmap[5], v29 + 1, v29);
      if ( v31 == v29 )
      {
        break;
      }
      v30 = v42[1];
      if ( (v29 ^ (unsigned __int64)v42[1]) >= 0xF )
      {
        goto LABEL_76;
      }
    }
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(LODWORD(v42[1]) - 48);
    }
  }
  if ( v41 )
  {
    ObfDereferenceObjectWithTag(v41, 'uSeS');
  }
LABEL_82:
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  if ( *((_QWORD *)&v57[5] + 1) )
  {
    CmpLockRegistry();
    CmpDereferenceKeyControlBlock(*((ULONG_PTR *)&v57[5] + 1));
    CmpUnlockRegistry();
  }
  v32 = *(_QWORD **)&v57[9];
  v33 = **(_QWORD **)&v57[9];
  if ( *(_OWORD **)(*(_QWORD *)&v57[9] + 8LL) != &v57[9] || *(_QWORD *)(v33 + 8) != *(_QWORD *)&v57[9] )
  {
    goto LABEL_93;
  }
  *(_QWORD *)&v57[9] = **(_QWORD **)&v57[9];
  *(_QWORD *)(v33 + 8) = &v57[9];
  if ( v32 != (_QWORD *)&v57[9] )
  {
    while ( 1 )
    {
      CmpFreeExtraParameter(v32);
      v32 = *(_QWORD **)&v57[9];
      v34 = **(_QWORD **)&v57[9];
      if ( *(_OWORD **)(*(_QWORD *)&v57[9] + 8LL) != &v57[9] || *(_QWORD *)(v34 + 8) != *(_QWORD *)&v57[9] )
      {
        break;
      }
      *(_QWORD *)&v57[9] = **(_QWORD **)&v57[9];
      *(_QWORD *)(v34 + 8) = &v57[9];
      if ( v32 == (_QWORD *)&v57[9] )
      {
        return (unsigned int)AccessStateFromSubjectContext;
      }
    }
LABEL_93:
    __fastfail(3u);
  }
  return (unsigned int)AccessStateFromSubjectContext;
}
