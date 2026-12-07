/*
 * XREFs of ?AddCommitMemoryWnfStates@ResourceManager@ExecutionModel@@QEAAJKPEAT_RM_SID@@PEAT_LARGE_INTEGER@@1@Z
 * Callers:
 *     ?RegisterCommitMemoryWnfStates@ResourceManager@ExecutionModel@@QEAAJKPEAXPEAT_LARGE_INTEGER@@1@Z
 * Callees:
 *     ??$emplace@AEAU_RM_PSM_HOST_INFO@@AEAUCommitMemoryWnfStates@ResourceManager@ExecutionModel@@$0A@@?$_HashTable@U_RM_PSM_HOST_INFO@@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@U?$hash@U_RM_PSM_HOST_INFO@@@3@U?$equal_to@U_RM_PSM_HOST_INFO@@@3@V?$allocator@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@@3@$0A@@utl@@QEAA?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@@utl@@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@2@@utl@@_N@1@AEAU_RM_PSM_HOST_INFO@@AEAUCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@Z
 *     ??$find@X@?$_HashTable@U_RM_PSM_HOST_INFO@@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@U?$hash@U_RM_PSM_HOST_INFO@@@3@U?$equal_to@U_RM_PSM_HOST_INFO@@@3@V?$allocator@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@@3@$0A@@utl@@QEAA?AV?$_DlistIt@U?$_HashNode@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@@utl@@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@2@@1@AEBU_RM_PSM_HOST_INFO@@@Z
 *     ?CreateCommitMemoryWnfStates@ResourceManager@ExecutionModel@@SAJPEAT_RM_SID@@PEAU_WNF_STATE_NAME@@1@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?RmpActivityHostFindByPsmId@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PSM_HOST_INFO@@PEAPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostPublishCommitLimit@@YAJPEAU_RM_ACTIVITY_HOST@@_KK@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall ExecutionModel::ResourceManager::AddCommitMemoryWnfStates(
        ExecutionModel::ResourceManager *this,
        unsigned int a2,
        union _RM_SID *a3,
        union _LARGE_INTEGER *a4,
        union _LARGE_INTEGER *a5)
{
  __int64 result; // rax
  union _LARGE_INTEGER *v10; // rbx
  struct _RM_ACTIVITY_HOST *v11; // rsi
  _DWORD v12[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct _RM_ACTIVITY_HOST *v13; // [rsp+38h] [rbp-C8h] BYREF
  char v14; // [rsp+40h] [rbp-C0h]
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  WNF_STATE_NAME StateName[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 Buffer; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h]
  wchar_t v19[280]; // [rsp+80h] [rbp-80h] BYREF

  *(_OWORD *)&StateName[0].Value = 0LL;
  memset_0(v19, 0, 0x228uLL);
  result = (*(__int64 (__fastcall **)(ExecutionModel::ResourceManager *, _QWORD, wchar_t *))(*(_QWORD *)this + 40LL))(
             this,
             a2,
             v19);
  if ( (int)result >= 0 )
  {
    v10 = (union _LARGE_INTEGER *)*utl::_HashTable<_RM_PSM_HOST_INFO,utl::pair<_RM_PSM_HOST_INFO const,ExecutionModel::ResourceManager::CommitMemoryWnfStates>,utl::hash<_RM_PSM_HOST_INFO>,utl::equal_to<_RM_PSM_HOST_INFO>,utl::allocator<utl::pair<_RM_PSM_HOST_INFO const,ExecutionModel::ResourceManager::CommitMemoryWnfStates>>,0>::find<void>(
                                     (__int64)this + 168,
                                     &v15,
                                     v19);
    if ( v10 == (union _LARGE_INTEGER *)((char *)this + 168) )
    {
      result = ExecutionModel::ResourceManager::CreateCommitMemoryWnfStates(a3, StateName, &StateName[1]);
      if ( (int)result < 0 )
      {
        return result;
      }
      utl::_HashTable<_RM_PSM_HOST_INFO,utl::pair<_RM_PSM_HOST_INFO const,ExecutionModel::ResourceManager::CommitMemoryWnfStates>,utl::hash<_RM_PSM_HOST_INFO>,utl::equal_to<_RM_PSM_HOST_INFO>,utl::allocator<utl::pair<_RM_PSM_HOST_INFO const,ExecutionModel::ResourceManager::CommitMemoryWnfStates>>,0>::emplace<_RM_PSM_HOST_INFO &,ExecutionModel::ResourceManager::CommitMemoryWnfStates &,0>(
        (char *)this + 168,
        (__int64)&v13,
        v19,
        StateName);
      if ( !v14 )
      {
        NtDeleteWnfStateName(StateName);
        NtDeleteWnfStateName(&StateName[1]);
        return 2147942414LL;
      }
      v10 = (union _LARGE_INTEGER *)v13;
      if ( (int)RmpActivityHostFindByPsmId(*((struct _RM_SERVICE_GLOBALS **)this + 16), v19, &v13) < 0 )
      {
        Buffer = 0LL;
        v18 = 0LL;
        RtlPublishWnfStateData(StateName[1], 0LL, &Buffer, 0x18u, 0LL);
        v12[0] = 0;
        v12[1] = 1;
        RtlPublishWnfStateData(StateName[0], 0LL, v12, 8u, 0LL);
      }
      else
      {
        v11 = v13;
        HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)v13 + 8, 0);
        RmpActivityHostPublishCommitLimit(v11, *((_QWORD *)v11 + 174), 1);
        (*(void (__fastcall **)(ExecutionModel::ResourceManager *, struct _RM_ACTIVITY_HOST *, _QWORD, _QWORD))(*(_QWORD *)this + 32LL))(
          this,
          v11,
          0LL,
          *((unsigned int *)v11 + 350));
        HampHostReleaseLockExclusiveEx((struct _RM_ACTIVITY_HOST *)((char *)v11 + 64));
        RmpObjectRelease(v11);
      }
    }
    *a4 = v10[72];
    *a5 = v10[73];
    return 0LL;
  }
  return result;
}
