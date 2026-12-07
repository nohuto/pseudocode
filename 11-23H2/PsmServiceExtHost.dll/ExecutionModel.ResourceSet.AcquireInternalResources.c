/*
 * XREFs of ?AcquireInternalResources@ResourceSet@ExecutionModel@@QEAAJXZ
 * Callers:
 *     ?AcquireResourceSet@ResourceManager@ExecutionModel@@QEAAJPEBU_ResourceSetInfo@2@PEAU_RM_ACTIVITY_HOST@@PEAXPEAUIResourceSetCallback@2@_KPEAPEAVResourceSet@2@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@U2@U1@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@443344@Z
 *     ?AddToListPrioritized@BaseResourceSet@ExecutionModel@@CAJPEAV?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@PEAV12@_N@Z
 *     ?CheckUpdatePendStats@ResourceSet@ExecutionModel@@AEAAXKK@Z
 *     ?clear@?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@QEAAXXZ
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
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempQueryUnbiasedInterruptTimeMs64
 */

__int64 __fastcall ExecutionModel::ResourceSet::AcquireInternalResources(ExecutionModel::ResourceSet *this)
{
  __int64 v1; // rdi
  __int64 v2; // r13
  char v4; // r14
  __int64 v5; // rax
  int v6; // edx
  __int64 v7; // r9
  int v8; // r12d
  int v9; // edi
  bool v10; // si
  bool v11; // r15
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // edi
  bool v16[8]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+70h] [rbp-98h] BYREF
  __int64 v18; // [rsp+78h] [rbp-90h] BYREF
  __int64 v19; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v20; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v21[3]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v23; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v24; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v25[4]; // [rsp+C0h] [rbp-48h] BYREF
  bool v26; // [rsp+E0h] [rbp-28h]
  bool v27; // [rsp+E4h] [rbp-24h]
  _BYTE v28[128]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v29[24]; // [rsp+168h] [rbp+60h] BYREF
  __int64 v30; // [rsp+180h] [rbp+78h]
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 *v32; // [rsp+1D8h] [rbp+D0h]
  __int64 v33; // [rsp+1E0h] [rbp+D8h]
  __int64 *v34; // [rsp+1E8h] [rbp+E0h]
  __int64 v35; // [rsp+1F0h] [rbp+E8h]
  __int64 *v36; // [rsp+1F8h] [rbp+F0h]
  __int64 v37; // [rsp+200h] [rbp+F8h]
  __int64 *v38; // [rsp+208h] [rbp+100h]
  __int64 v39; // [rsp+210h] [rbp+108h]
  __int64 *v40; // [rsp+218h] [rbp+110h]
  __int64 v41; // [rsp+220h] [rbp+118h]
  __int64 *v42; // [rsp+228h] [rbp+120h]
  __int64 v43; // [rsp+230h] [rbp+128h]

  v1 = *((_QWORD *)this + 165);
  v2 = *((_QWORD *)this + 8);
  v21[0] = v21;
  v21[1] = v21;
  v4 = 0;
  v5 = *((_QWORD *)this + 3);
  v21[2] = 0LL;
  RmpPolicyPrepareToCheckMetrics(
    *(struct _RM_PARTITION **)(v1 + 56),
    (struct _RM_POLICY *)(*(_QWORD *)(v5 + 128) + 400LL),
    (struct _RM_RESOURCE_USAGE_LIMITS *)v28,
    (struct _RM_SYSTEM_MEMORY_METRICS *)v29);
  v20 = 0LL;
  if ( !RmpResourceSetIsCommitSaveEligible((ExecutionModel::ResourceSet *)((char *)this + 1336)) )
  {
    RmpActivityHostQueryCommitDebt((struct _RM_ACTIVITY_HOST *)v1, &v20);
  }
  if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 9LL) )
  {
    v19 = *(_QWORD *)(v2 + 128);
    v18 = *((_QWORD *)this + 184);
    v17 = v30;
    v23 = *((_QWORD *)this + 181);
    v24 = *((_QWORD *)this + 215);
    v42 = &v19;
    v40 = &v18;
    v38 = &v17;
    v36 = &v22;
    v34 = &v23;
    v32 = &v24;
    v22 = v7;
    v43 = (unsigned int)(v6 - 1);
    v41 = v43;
    v39 = v43;
    v37 = v43;
    v35 = v43;
    v33 = v43;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB1E0,
      (unsigned __int8 *)dword_1800C546E,
      0LL,
      0LL,
      v43,
      &v31);
  }
  v8 = RmpResourceCheckDestroyPartitionForAcquire(*((struct _RM_RESOURCE_SET **)this + 164));
  RmpPolicyInitializeRevokeContext(*(_QWORD *)(*((_QWORD *)this + 165) + 56LL), (__int64)v21, (__int64)this, v25);
  v9 = ExecutionModel::ResourceSet::EvaluateResourceRequest(
         this,
         v20,
         (struct _RM_RESOURCE_USAGE_LIMITS *)v28,
         (struct _RM_SYSTEM_MEMORY_METRICS *)v29,
         (struct _RM_INTERNAL_RESOURCE_REVOKE_CONTEXT *)v25,
         &v16[1],
         v16);
  v10 = v16[0];
  v11 = v16[1];
  if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 9LL) )
  {
    v16[0] = v26;
    v16[1] = v27;
    LODWORD(v17) = *(_DWORD *)(v25[3] + 40LL);
    LODWORD(v18) = *(_DWORD *)(v25[1] + 16LL);
    v16[2] = v8;
    v16[3] = v10;
    v16[4] = v11;
    LODWORD(v19) = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      (unsigned int)v18,
      byte_1800C5372,
      v12,
      v13,
      (__int64)&v19,
      (__int64)&v16[4],
      (__int64)&v16[3],
      (__int64)&v16[2],
      (__int64)&v18,
      (__int64)&v17,
      (__int64)v16,
      (__int64)&v16[1]);
  }
  if ( v9 >= 0 )
  {
    v14 = 1;
    if ( v11 || v10 || v8 )
    {
      v4 = 1;
    }
    if ( (int)ExecutionModel::BaseResourceSet::AddToListPrioritized(v2 + 40, (__int64)this) >= 0 )
    {
      if ( v4 )
      {
        *((_DWORD *)this + 432) = CempQueryUnbiasedInterruptTimeMs64();
        if ( v11 || v10 )
        {
          v14 = 0;
        }
        ExecutionModel::ResourceSet::CheckUpdatePendStats(this, v14, v8 == 0);
        if ( v11 || v10 )
        {
          RmpPolicyRevokeResourceSetsForAcquire((struct _RM_INTERNAL_RESOURCE_REVOKE_CONTEXT *)v25);
        }
      }
      else
      {
        *((_DWORD *)this + 320) = 1;
        ExecutionModel::ResourceSet::CompleteAcquire(this, 1);
      }
      v9 = 0;
    }
    else
    {
      v9 = -2147024882;
    }
  }
  utl::list<ATL::CComPtr<ExecutionModel::BaseResourceSet>,utl::allocator<ATL::CComPtr<ExecutionModel::BaseResourceSet>>>::clear((__int64)v21);
  return (unsigned int)v9;
}
