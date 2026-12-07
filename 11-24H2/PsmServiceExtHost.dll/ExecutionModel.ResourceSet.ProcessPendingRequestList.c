/*
 * XREFs of ?ProcessPendingRequestList@ResourceSet@ExecutionModel@@SAJPEAU_RM_PARTITION@@PEAX@Z
 * Callers:
 *     ?CheckAllPendingRequests@BaseResourceSet@ExecutionModel@@AEAAXXZ
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3333AEBU?$_tlgWrapperByVal@$00@@3@Z
 *     ??0?$list@UExternalResourceRequestMessage@ExternalResourceSet@ExecutionModel@@V?$allocator@UExternalResourceRequestMessage@ExternalResourceSet@ExecutionModel@@@utl@@@utl@@QEAA@XZ
 *     ??1?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?CheckUpdatePendStats@ResourceSet@ExecutionModel@@AEAAXKK@Z
 *     ?CompleteAcquire@ResourceSet@ExecutionModel@@QEAAXK@Z
 *     ?EvaluateResourceRequest@ResourceSet@ExecutionModel@@QEAAJ_KPEAU_RM_RESOURCE_USAGE_LIMITS@@PEAU_RM_SYSTEM_MEMORY_METRICS@@PEAU_RM_INTERNAL_RESOURCE_REVOKE_CONTEXT@@PEA_N4@Z
 *     ?RmpActivityHostQueryCommitDebt@@YAJPEAU_RM_ACTIVITY_HOST@@PEA_K@Z
 *     ?RmpPolicyInitializeRevokeContext@@YAXPEAU_RM_PARTITION@@PEAV?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@PEAVResourceSet@ExecutionModel@@PEAU_RM_INTERNAL_RESOURCE_REVOKE_CONTEXT@@@Z
 *     ?RmpPolicyPrepareToCheckMetrics@@YAXPEAU_RM_PARTITION@@PEAU_RM_POLICY@@PEAU_RM_RESOURCE_USAGE_LIMITS@@PEAU_RM_SYSTEM_MEMORY_METRICS@@@Z
 *     ?RmpPolicyRevokeResourceSetsForAcquire@@YAXPEAU_RM_INTERNAL_RESOURCE_REVOKE_CONTEXT@@@Z
 *     ?RmpResourceCheckDestroyPartitionForAcquire@@YAKPEAU_RM_RESOURCE_SET@@@Z
 *     ?RmpResourceSetIsCommitSaveEligible@@YAEPEBU_ResourceSetInfo@ExecutionModel@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

__int64 __fastcall ExecutionModel::ResourceSet::ProcessPendingRequestList(struct _RM_PARTITION *a1, void *a2)
{
  _QWORD *v3; // rdi
  __int64 *v4; // rbx
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r13
  __int64 v10; // rbx
  struct _RM_ACTIVITY_HOST *v11; // r8
  int v12; // r14d
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  bool v16; // si
  BOOL v17; // edx
  int v18; // eax
  bool v19[8]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v20; // [rsp+70h] [rbp-98h] BYREF
  __int64 v21; // [rsp+78h] [rbp-90h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+80h] [rbp-88h] BYREF
  __int64 v23; // [rsp+90h] [rbp-78h] BYREF
  __int64 v24; // [rsp+98h] [rbp-70h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v26; // [rsp+A8h] [rbp-60h] BYREF
  void *Block[3]; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v28; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v29; // [rsp+D8h] [rbp-30h]
  __int128 v30; // [rsp+E8h] [rbp-20h]
  __int128 v31; // [rsp+F8h] [rbp-10h]
  __int128 v32; // [rsp+108h] [rbp+0h]
  _EVENT_DATA_DESCRIPTOR v33[8]; // [rsp+118h] [rbp+10h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+198h] [rbp+90h] BYREF
  __int128 v35; // [rsp+1A8h] [rbp+A0h]
  __int64 v36; // [rsp+1B8h] [rbp+B0h]

  v20 = 0LL;
  v19[0] = 0;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  memset(v33, 0, sizeof(v33));
  utl::list<ExecutionModel::ExternalResourceSet::ExternalResourceRequestMessage,utl::allocator<ExecutionModel::ExternalResourceSet::ExternalResourceRequestMessage>>::list<ExecutionModel::ExternalResourceSet::ExternalResourceRequestMessage,utl::allocator<ExecutionModel::ExternalResourceSet::ExternalResourceRequestMessage>>(Block);
  v19[1] = 0;
  v3 = (_QWORD *)((char *)a1 + 216);
  v36 = 0LL;
  UserData = 0LL;
  v35 = 0LL;
  if ( (_QWORD *)*v3 != v3 )
  {
    if ( (unsigned int)dword_1800E9278 > 5 && tlgKeywordOn((__int64)&dword_1800E9278, 1LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1800E9278,
        byte_1800DA160);
    }
    v8 = *((_QWORD *)a1 + 3);
    RmpPolicyPrepareToCheckMetrics(
      a1,
      (struct _RM_POLICY *)(v8 + 400),
      (struct _RM_RESOURCE_USAGE_LIMITS *)v33,
      (struct _RM_SYSTEM_MEMORY_METRICS *)&v28);
    v9 = *(_QWORD *)(*(_QWORD *)(v8 + 3536) + 32LL);
    while ( (_QWORD *)*v3 != v3 )
    {
      v10 = *(_QWORD *)(*v3 - 16LL);
      v20 = 0LL;
      if ( !RmpResourceSetIsCommitSaveEligible((const struct ExecutionModel::_ResourceSetInfo *)(v10 + 1336)) )
      {
        RmpActivityHostQueryCommitDebt(v11, &v20);
      }
      v12 = RmpResourceCheckDestroyPartitionForAcquire(*(struct _RM_RESOURCE_SET **)(v10 + 1312));
      if ( (unsigned int)dword_1800E9278 > 5 && tlgKeywordOn((__int64)&dword_1800E9278, 1LL) )
      {
        v15 = *(_QWORD *)(v10 + 1720);
        v23 = *(_QWORD *)(v9 + 128);
        v24 = *(_QWORD *)(v10 + 128);
        v25 = *((_QWORD *)&v29 + 1);
        v26 = v20;
        *(_QWORD *)&EventDescriptor.Id = *(_QWORD *)(v10 + 104);
        v21 = v15;
        v19[2] = v12;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          v15,
          byte_1800DA2B3,
          v13,
          v14,
          (__int64)&EventDescriptor,
          (__int64)&v26,
          (__int64)&v25,
          (__int64)&v24,
          (__int64)&v23,
          (__int64)&v19[2],
          (__int64)&v21);
      }
      RmpPolicyInitializeRevokeContext(*(_QWORD *)(*(_QWORD *)(v10 + 1320) + 56LL), (__int64)Block, v10, &UserData);
      if ( (int)ExecutionModel::ResourceSet::EvaluateResourceRequest(
                  (ExecutionModel::ResourceSet *)v10,
                  v20,
                  (struct _RM_RESOURCE_USAGE_LIMITS *)v33,
                  (struct _RM_SYSTEM_MEMORY_METRICS *)&v28,
                  (struct _RM_INTERNAL_RESOURCE_REVOKE_CONTEXT *)&UserData,
                  v19,
                  &v19[1]) < 0 )
      {
        break;
      }
      v16 = v19[1];
      v17 = !v19[0] && !v19[1];
      ExecutionModel::ResourceSet::CheckUpdatePendStats((ExecutionModel::ResourceSet *)v10, v17, v12 == 0);
      if ( v19[0] || v16 || v12 )
      {
        RmpPolicyRevokeResourceSetsForAcquire((struct _RM_INTERNAL_RESOURCE_REVOKE_CONTEXT *)&UserData);
        break;
      }
      v18 = *(_DWORD *)(v10 + 1332);
      if ( (v18 & 4) == 0 )
      {
        *(_DWORD *)(v10 + 1332) = v18 | 4;
      }
      ExecutionModel::ResourceSet::CompleteAcquire((ExecutionModel::ResourceSet *)v10, 1);
    }
  }
  if ( (unsigned int)dword_1800E9278 > 5 && (byte_1800E9288 & 1) != 0 && (qword_1800E9290 & 1) == qword_1800E9290 )
  {
    *(_DWORD *)&EventDescriptor.Level = 517;
    UserData.Ptr = (ULONGLONG)off_1800E9280;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 1LL;
    UserData.Size = *(unsigned __int16 *)off_1800E9280;
    *(_QWORD *)&v35 = &unk_1800DA29C;
    UserData.Reserved = 2;
    *((_QWORD *)&v35 + 1) = 0x100000016LL;
    LODWORD(v21) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E9298, &EventDescriptor, 0LL, 0LL, 2u, &UserData);
  }
  while ( 1 )
  {
    v4 = (__int64 *)Block[0];
    if ( Block[0] == Block )
    {
      break;
    }
    v6 = (_QWORD *)*((_QWORD *)Block[0] + 1);
    v7 = *(_QWORD *)Block[0];
    *v6 = *(_QWORD *)Block[0];
    *(_QWORD *)(v7 + 8) = v6;
    ATL::CComPtr<ExecutionModel::BaseResourceSet>::~CComPtr<ExecutionModel::BaseResourceSet>(v4 + 2);
    operator delete(v4);
  }
  return 0LL;
}
