/*
 * XREFs of PerfpEnumerateInstances @ 0x180099248
 * Callers:
 *     PerfpNotificationCallback @ 0x180097D30 (PerfpNotificationCallback.c)
 * Callees:
 *     PerfpReplyNotification @ 0x180098494 (PerfpReplyNotification.c)
 *     StmAlignSize @ 0x180098E30 (StmAlignSize.c)
 *     StmWrite @ 0x180099080 (StmWrite.c)
 *     StmpStreamAllocateNewChunk @ 0x18009914C (StmpStreamAllocateNewChunk.c)
 *     PerfpNextInstance @ 0x18009971C (PerfpNextInstance.c)
 *     PerfpDereferenceInstance @ 0x18009979C (PerfpDereferenceInstance.c)
 *     PerfpReadNotificationData @ 0x18009A148 (PerfpReadNotificationData.c)
 *     StringCbLengthW @ 0x18009A670 (StringCbLengthW.c)
 *     StmpCopyTo @ 0x18009AB94 (StmpCopyTo.c)
 *     McTemplateU0jqzq_EtwEventWriteTransfer @ 0x180122B00 (McTemplateU0jqzq_EtwEventWriteTransfer.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18012461C (McTemplateU0q_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

ULONG __fastcall PerfpEnumerateInstances(PRTL_SRWLOCK SRWLock)
{
  PVOID Ptr; // r14
  unsigned int v3; // r15d
  ULONG result; // eax
  unsigned int v5; // edi
  STRSAFE_PCNZWCH v6; // rbx
  int v7; // edx
  int v8; // ecx
  unsigned int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // edi
  int v12; // edx
  __int64 (__fastcall *v13)(_QWORD); // rcx
  __int64 v14; // rdx
  BOOL (__stdcall *v15)(LPWCH); // rax
  NTSTATUS v16; // ebx
  int v17; // r12d
  _RTL_SRWLOCK *Instance; // rdi
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // eax
  int v23; // ebx
  __int64 v24; // rcx
  __int64 v25; // rax
  NTSTATUS v26; // ecx
  __int64 v27; // rax
  __int64 v28; // rdi
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  _QWORD v33[2]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v34; // [rsp+48h] [rbp-19h]
  __int64 v35; // [rsp+50h] [rbp-11h]
  __int64 (__fastcall *v36)(_QWORD); // [rsp+58h] [rbp-9h]
  BOOL (__stdcall *v37)(LPWCH); // [rsp+60h] [rbp-1h]
  __int64 v38; // [rsp+68h] [rbp+7h]
  size_t cbMax; // [rsp+70h] [rbp+Fh] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+78h] [rbp+17h] BYREF
  __int128 v41; // [rsp+80h] [rbp+1Fh] BYREF

  Ptr = SRWLock[22].Ptr;
  v41 = 0LL;
  v3 = 0;
  if ( *((_QWORD *)Ptr + 7) )
  {
    psz = 0LL;
    LODWORD(cbMax) = 0;
    result = PerfpReadNotificationData(SRWLock, 30LL, &psz, &cbMax);
    if ( result )
      return result;
    v5 = cbMax;
    v6 = psz;
    if ( StringCbLengthW(psz, (unsigned int)cbMax, 0LL) < 0 )
    {
      (*((void (__fastcall **)(STRSAFE_PCNZWCH, _QWORD))Ptr + 5))(v6, *((_QWORD *)Ptr + 6));
      return 13;
    }
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
      McTemplateU0jqzq_EtwEventWriteTransfer(v8, v7, (_DWORD)Ptr + 16, 3, (__int64)v6, v5);
    v9 = (*((__int64 (__fastcall **)(__int64, STRSAFE_PCNZWCH, _QWORD))Ptr + 7))(3LL, v6, v5);
    v11 = v9;
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(v10, &PostCallback, v9);
    (*((void (__fastcall **)(STRSAFE_PCNZWCH, _QWORD))Ptr + 5))(v6, *((_QWORD *)Ptr + 6));
    if ( v11 )
      return v11;
  }
  if ( (BYTE4(SRWLock[28].Ptr) & 2) == 0 )
  {
    RtlAcquireSRWLockShared(SRWLock);
    v12 = DWORD2(v41);
    if ( SRWLock[1].Ptr != &SRWLock[1] )
      v12 = -1;
    DWORD2(v41) = v12;
    RtlReleaseSRWLockShared(SRWLock);
    return PerfpReplyNotification((__int64)SRWLock, 0, (__int64)&v41, 16);
  }
  v13 = (__int64 (__fastcall *)(_QWORD))*((_QWORD *)Ptr + 4);
  v14 = *((_QWORD *)Ptr + 6);
  v15 = (BOOL (__stdcall *)(LPWCH))*((_QWORD *)Ptr + 5);
  v34 = 0LL;
  v35 = 4120LL;
  if ( v13 && v15 )
  {
    v36 = v13;
    v38 = v14;
  }
  else
  {
    v38 = 0LL;
    v36 = PerfpAllocate;
    v15 = FreeEnvironmentStringsW;
  }
  v37 = v15;
  v33[1] = v33;
  v33[0] = v33;
  v16 = StmWrite((__int64)v33, (char *)&v41, 0x10u);
  if ( v16 < 0 )
  {
    while ( 1 )
    {
      v31 = v33[0];
      if ( (_QWORD *)v33[0] == v33 )
        break;
      if ( *(_QWORD **)(v33[0] + 8LL) != v33
        || (v32 = *(_QWORD *)v33[0], *(_QWORD *)(*(_QWORD *)v33[0] + 8LL) != v33[0]) )
      {
LABEL_63:
        __fastfail(3u);
      }
      v33[0] = *(_QWORD *)v33[0];
      *(_QWORD *)(v32 + 8) = v33;
      ((void (__fastcall *)(__int64, __int64))v37)(v31, v38);
    }
    return RtlNtStatusToDosError(v16);
  }
  v17 = 0;
  RtlAcquireSRWLockShared(SRWLock);
  Instance = (_RTL_SRWLOCK *)SRWLock[1].Ptr;
  if ( Instance == &SRWLock[1] )
    Instance = 0LL;
  else
    _InterlockedIncrement((volatile signed __int32 *)&Instance[6]);
  RtlReleaseSRWLockShared(SRWLock);
  while ( 1 )
  {
    if ( !Instance )
      goto LABEL_42;
    v19 = -1LL;
    do
      ++v19;
    while ( *((_WORD *)Instance[5].Ptr + v19) );
    if ( v19 > 0x7FFFFFFE )
    {
      v23 = 534;
LABEL_32:
      PerfpDereferenceInstance(Instance);
      while ( 1 )
      {
        v24 = v33[0];
        if ( (_QWORD *)v33[0] == v33 )
          return v23;
        if ( *(_QWORD **)(v33[0] + 8LL) != v33 )
          goto LABEL_63;
        v25 = *(_QWORD *)v33[0];
        if ( *(_QWORD *)(*(_QWORD *)v33[0] + 8LL) != v33[0] )
          goto LABEL_63;
        v33[0] = *(_QWORD *)v33[0];
        *(_QWORD *)(v25 + 8) = v33;
        ((void (__fastcall *)(__int64, __int64))v37)(v24, v38);
      }
    }
    v3 = 2 * v19 + 2;
    if ( HIDWORD(v35) >= 0xFFFFFFF8 )
      break;
    v20 = v34;
    if ( !v34 || *(_DWORD *)(v34 + 16) < 8u )
    {
      if ( !StmpStreamAllocateNewChunk((__int64)v33) )
      {
        v26 = -1073741801;
        goto LABEL_41;
      }
      v20 = v34;
    }
    v21 = *(unsigned int *)(v20 + 20);
    *(_DWORD *)(v20 + 20) = v21 + 8;
    *(_DWORD *)(v34 + 16) -= 8;
    HIDWORD(v35) += 8;
    *(_DWORD *)(v21 + v20 + 28) = HIDWORD(Instance[9].Ptr);
    *(_DWORD *)(v21 + v20 + 24) = ((v3 + 7) & 0xFFFFFFF8) + 8;
    v22 = StmWrite((__int64)v33, (char *)Instance[5].Ptr, v3);
    if ( v22 < 0 || (v22 = StmAlignSize((__int64)v33), v22 < 0) )
    {
      v26 = v22;
      goto LABEL_41;
    }
    ++v17;
    Instance = (_RTL_SRWLOCK *)PerfpNextInstance(SRWLock);
  }
  v26 = -1073741675;
LABEL_41:
  v23 = RtlNtStatusToDosError(v26);
  if ( v23 )
    goto LABEL_32;
LABEL_42:
  v27 = ((__int64 (__fastcall *)(_QWORD, __int64))v36)(HIDWORD(v35), v38);
  v28 = v27;
  if ( v27 )
  {
    v3 = HIDWORD(v35);
    StmpCopyTo(v33, v27);
  }
  else
  {
    v28 = 0LL;
  }
  while ( 1 )
  {
    v29 = v33[0];
    if ( (_QWORD *)v33[0] == v33 )
      break;
    if ( *(_QWORD **)(v33[0] + 8LL) != v33 )
      goto LABEL_63;
    v30 = *(_QWORD *)v33[0];
    if ( *(_QWORD *)(*(_QWORD *)v33[0] + 8LL) != v33[0] )
      goto LABEL_63;
    v33[0] = *(_QWORD *)v33[0];
    *(_QWORD *)(v30 + 8) = v33;
    ((void (__fastcall *)(__int64, __int64))v37)(v29, v38);
  }
  if ( v28 )
  {
    *(_DWORD *)(v28 + 8) = v17;
    v23 = PerfpReplyNotification((__int64)SRWLock, 0, v28, v3);
    (*((void (__fastcall **)(__int64, _QWORD))Ptr + 5))(v28, *((_QWORD *)Ptr + 6));
    return v23;
  }
  return 14;
}
