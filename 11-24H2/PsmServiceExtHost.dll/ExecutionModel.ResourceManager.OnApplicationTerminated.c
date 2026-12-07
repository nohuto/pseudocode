/*
 * XREFs of ?OnApplicationTerminated@ResourceManager@ExecutionModel@@QEAAXPEAU_RM_PSM_HOST_INFO@@@Z
 * Callers:
 *     ?HostStateNotification@ResourceManager@ExecutionModel@@UEAAXPEBGPEAT_RM_SID@@KQEAKQEA_KKW4_PSM_INTERNAL_HOST_STATE@@@Z
 * Callees:
 *     ??R?$equal_to@U_RM_PSM_HOST_INFO@@@utl@@QEBA_NAEBU_RM_PSM_HOST_INFO@@0@Z
 *     ??R?$hash@U_RM_PSM_HOST_INFO@@@utl@@QEBA_KAEBU_RM_PSM_HOST_INFO@@@Z
 *     ?erase@?$_HashTable@U_RM_PSM_HOST_INFO@@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@U?$hash@U_RM_PSM_HOST_INFO@@@3@U?$equal_to@U_RM_PSM_HOST_INFO@@@3@V?$allocator@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@@3@$0A@@utl@@QEAA?AV?$_DlistIt@U?$_HashNode@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@@utl@@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@2@@2@V?$_DlistConstIt@U?$_HashNode@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@@utl@@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@2@@2@@Z
 *     ?HampHostCheckNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostReferenceUnsafe@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostZeroProcessNotification@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 */

void __fastcall ExecutionModel::ResourceManager::OnApplicationTerminated(
        ExecutionModel::ResourceManager *this,
        struct _RM_PSM_HOST_INFO *a2)
{
  __int64 v4; // r13
  struct _RM_HAM_ACTIVITY_HOST *v5; // r15
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rax
  int v9; // r13d
  __int64 v10; // r12
  __int64 v11; // r11
  __int64 v12; // r10
  _RTL_SRWLOCK *v13; // rax
  int v14; // r9d
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // r13
  __int64 *Value; // rax
  __int64 v23; // rdx
  __int64 v25; // [rsp+30h] [rbp-D0h]
  __int64 v26; // [rsp+38h] [rbp-C8h]
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h]
  __int64 v30; // [rsp+50h] [rbp-B0h]
  __int64 v31; // [rsp+58h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR v32; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+90h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR v35; // [rsp+98h] [rbp-68h] BYREF
  void *v36; // [rsp+A8h] [rbp-58h]
  int v37; // [rsp+B0h] [rbp-50h]
  int v38; // [rsp+B4h] [rbp-4Ch]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+C0h] [rbp-40h] BYREF
  void *v40; // [rsp+D0h] [rbp-30h]
  int v41; // [rsp+D8h] [rbp-28h]
  int v42; // [rsp+DCh] [rbp-24h]
  struct _RM_PSM_HOST_INFO *v43; // [rsp+E0h] [rbp-20h]
  int v44; // [rsp+E8h] [rbp-18h]
  int v45; // [rsp+ECh] [rbp-14h]
  int *v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]
  int *v48; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h]
  __int64 *v50; // [rsp+110h] [rbp+10h]
  __int64 v51; // [rsp+118h] [rbp+18h]

  if ( (unsigned int)dword_1800E9278 > 4 && (byte_1800E9288 & 1) != 0 && (qword_1800E9290 & 1) == qword_1800E9290 )
  {
    *(_DWORD *)&v32.Level = 260;
    v35.Ptr = (ULONGLONG)off_1800E9280;
    v32.Keyword = 1LL;
    *(_DWORD *)&v32.Id = 184549376;
    v35.Size = *(unsigned __int16 *)off_1800E9280;
    v36 = &unk_1800D81D5;
    v35.Reserved = 2;
    v38 = 1;
    v37 = 33;
    EventWriteTransfer(qword_1800E9298, &v32, 0LL, 0LL, 2u, &v35);
  }
  v4 = *((_QWORD *)a2 + 68);
  v5 = 0LL;
  P = 0LL;
  v30 = v4;
  v25 = v4;
  RmpAcquireGlobalLock();
  v6 = 0LL;
  v26 = *((_QWORD *)this + 16);
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v26 + 32));
  v7 = 0LL;
  v8 = (unsigned __int8)v4 + 11623883LL;
  v9 = -1073741275;
  v10 = -1LL;
  v11 = -1LL << (*(_DWORD *)(v26 + 20) & 0x1F);
  v12 = v11 & (HIBYTE(v25)
             + 37
             * (BYTE6(v25)
              + 37
              * (BYTE5(v25) + 37 * (BYTE4(v25) + 37 * (BYTE3(v25) + 37 * (BYTE2(v25) + 37 * (BYTE1(v25) + 37 * v8)))))));
LABEL_3:
  if ( v7 )
  {
    goto LABEL_6;
  }
  v13 = (_RTL_SRWLOCK *)v26;
  v14 = *(_DWORD *)(v26 + 20) >> 5;
  if ( v14 )
  {
    v7 = *(_QWORD *)(v26 + 24)
       + 8LL
       * ((37
         * (BYTE6(v12)
          + 37
          * (BYTE5(v12)
           + 37
           * (BYTE4(v12)
            + 37 * (BYTE3(v12) + 37 * (BYTE2(v12) + 37 * (BYTE1(v12) + 37 * ((unsigned __int8)v12 + 11623883)))))))
         + HIBYTE(v12)) & (unsigned int)(v14 - 1));
LABEL_6:
    while ( 1 )
    {
      v7 = *(_QWORD *)v7;
      if ( (v7 & 1) != 0 )
      {
        break;
      }
      if ( v12 == (v11 & *(_QWORD *)(v7 + 8)) )
      {
        if ( v7 )
        {
          if ( v30 != *(_QWORD *)(v7 + 32) )
          {
            goto LABEL_3;
          }
          v9 = 0;
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v7 + 16)) <= 1 )
          {
            __fastfail(0xEu);
          }
          v6 = v7;
        }
        break;
      }
    }
    v13 = (_RTL_SRWLOCK *)v26;
  }
  RtlReleaseSRWLockShared(v13 + 4);
  if ( v9 >= 0 )
  {
    P = (PVOID)v6;
    v5 = (struct _RM_HAM_ACTIVITY_HOST *)(v6 + 64);
    RmHamHostReferenceUnsafe((struct _RM_HAM_ACTIVITY_HOST *)(v6 + 64));
    RmpReleaseGlobalLock();
    HampHostCheckNotifyZeroProcess((struct _RM_HAM_ACTIVITY_HOST *)(v6 + 64));
    RmpAcquireGlobalLock();
    RmpActivityHostZeroProcessNotification((struct _RM_ACTIVITY_HOST *)v6);
  }
  if ( *((_QWORD *)this + 23) )
  {
    v16 = utl::hash<_RM_PSM_HOST_INFO>::operator()(v15, (unsigned __int64)a2);
    LOBYTE(v17) = *((_BYTE *)this + 200);
    v18 = v16;
    v19 = *((_QWORD *)this + 23) + 16 * (v16 & ((8LL << v17) - 1));
    v20 = *(_QWORD *)v19;
    if ( *(_QWORD *)v19 )
    {
      v21 = **(_QWORD **)(v19 + 8);
      while ( v20 != v21 )
      {
        if ( *(_QWORD *)(v20 + 16) >= v18 )
        {
          if ( *(_QWORD *)(v20 + 16) > v18 )
          {
            break;
          }
          if ( utl::equal_to<_RM_PSM_HOST_INFO>::operator()(v17, (const wchar_t *)a2, (const wchar_t *)(v20 + 24)) )
          {
            if ( (ExecutionModel::ResourceManager *)v20 != (ExecutionModel::ResourceManager *)((char *)this + 168) )
            {
              NtDeleteWnfStateName((PCWNF_STATE_NAME)(v20 + 576));
              NtDeleteWnfStateName((PCWNF_STATE_NAME)(v20 + 584));
              utl::_HashTable<_RM_PSM_HOST_INFO,utl::pair<_RM_PSM_HOST_INFO const,ExecutionModel::ResourceManager::CommitMemoryWnfStates>,utl::hash<_RM_PSM_HOST_INFO>,utl::equal_to<_RM_PSM_HOST_INFO>,utl::allocator<utl::pair<_RM_PSM_HOST_INFO const,ExecutionModel::ResourceManager::CommitMemoryWnfStates>>,0>::erase(
                (__int64)this + 168,
                &v34,
                (__int64 *)v20);
            }
            break;
          }
        }
        v20 = *(_QWORD *)v20;
      }
    }
  }
  dword_1800EB3C8 = 0;
  RtlReleaseSRWLockExclusive(&RmpGlobalLock);
  if ( HampLockTrackerId != -1 )
  {
    Value = (__int64 *)TlsGetValue(HampLockTrackerId);
    v23 = *Value;
    if ( (*Value & 1) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    if ( Value[1]-- == 1 )
    {
      *Value = v23 & 0xFFFFFFFFFFFFFFFEuLL;
    }
  }
  if ( P )
  {
    RmpObjectRelease((char *)P);
  }
  if ( v5 )
  {
    RmHamHostDereference(v5);
  }
  if ( (unsigned int)dword_1800E9278 > 4 && (byte_1800E9288 & 9) != 0 && (qword_1800E9290 & 9) == qword_1800E9290 )
  {
    v31 = v30;
    v27 = *((_DWORD *)a2 + 133);
    v28 = *((_DWORD *)a2 + 134);
    v50 = &v31;
    v48 = &v27;
    v46 = &v28;
    v51 = 8LL;
    v49 = 4LL;
    v47 = 4LL;
    do
    {
      ++v10;
    }
    while ( *((_WORD *)a2 + v10) );
    v43 = a2;
    v44 = 2 * v10 + 2;
    *(_DWORD *)&EventDescriptor.Level = 516;
    UserData.Ptr = (ULONGLONG)off_1800E9280;
    v45 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 9LL;
    UserData.Size = *(unsigned __int16 *)off_1800E9280;
    v40 = &unk_1800D83A1;
    UserData.Reserved = 2;
    v41 = 73;
    v42 = 1;
    EventWriteTransfer(qword_1800E9298, &EventDescriptor, 0LL, 0LL, 6u, &UserData);
  }
}
