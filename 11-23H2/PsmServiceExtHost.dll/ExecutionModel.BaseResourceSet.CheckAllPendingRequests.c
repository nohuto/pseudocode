/*
 * XREFs of ?CheckAllPendingRequests@BaseResourceSet@ExecutionModel@@AEAAXXZ
 * Callers:
 *     ?CheckPendingRequestsThreadpoolCallback@ResourceManager@ExecutionModel@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??0?$CComPtrBase@VBaseResourceSet@ExecutionModel@@@ATL@@IEAA@PEAVBaseResourceSet@ExecutionModel@@@Z
 *     ??0_ResourceInfo@ExecutionModel@@QEAA@XZ
 *     ??1?$CComPtrBase@UIModernResourceEnforcerCallback@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?AddToListPrioritized@BaseResourceSet@ExecutionModel@@CAJPEAV?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@PEAV12@_N@Z
 *     ?CheckResourceAvailability@BaseResourceSet@ExecutionModel@@AEAAJKPEAU_ResourceInfo@2@KW4Enum@Priority@2@W44PendType@2@PEA_N3PEAV?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@@Z
 *     ?clear@?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@QEAAXXZ
 *     ?QueueMessage@ExternalResourceSet@ExecutionModel@@AEAAXW4Enum@ExternalResourceNotificationType@2@@Z
 *     ?RecursiveVisit@BaseResourceSet@ExecutionModel@@AEAAJW4Action@12@KPEAU_ResourceInfo@2@K_NPEA_N3PEAV?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@PEAV12@@Z
 *     ?RevokeResourceList@BaseResourceSet@ExecutionModel@@AEAAXPEAV?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@@Z
 *     ?RmpPartitionTableActOnActivePartitions@@YAJPEAU_RM_PARTITION_TABLE@@KP6AJPEAU_RM_PARTITION@@PEAX@Z2@Z
 *     __security_check_cookie
 */

void __fastcall ExecutionModel::BaseResourceSet::CheckAllPendingRequests(ExecutionModel::BaseResourceSet *this)
{
  ExecutionModel::_ResourceInfo *v1; // rdi
  __int64 v3; // rbx
  __int64 v4; // rdx
  void **v5; // rbx
  __int64 *i; // rbx
  __int64 v7; // rdi
  int *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int128 v11; // xmm0
  ExecutionModel::ExternalResourceSet *v12; // rcx
  bool v13; // zf
  void **v14; // rdx
  _QWORD *v15; // rax
  char v16; // [rsp+50h] [rbp-B0h] BYREF
  char v17; // [rsp+51h] [rbp-AFh] BYREF
  char v18; // [rsp+52h] [rbp-AEh] BYREF
  char v19[5]; // [rsp+53h] [rbp-ADh] BYREF
  void *Block[3]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h] BYREF
  __int64 v22[3]; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v23[284]; // [rsp+90h] [rbp-70h] BYREF

  Block[2] = 0LL;
  Block[0] = Block;
  v1 = (ExecutionModel::_ResourceInfo *)v23;
  Block[1] = Block;
  v3 = 47LL;
  do
  {
    ExecutionModel::_ResourceInfo::_ResourceInfo(v1);
    v1 = (ExecutionModel::_ResourceInfo *)((char *)v1 + 24);
    --v3;
  }
  while ( v3 );
  if ( *((_DWORD *)this + 4) == 1 )
  {
    RmpPartitionTableActOnActivePartitions(
      (PRTL_SRWLOCK)(*(_QWORD *)(*((_QWORD *)this + 3) + 128LL) + 312LL),
      v4,
      (int (*)(struct _RM_PARTITION *, void *))ExecutionModel::ResourceSet::ProcessPendingRequestList,
      0LL);
  }
  else
  {
    for ( i = (__int64 *)*((_QWORD *)this + 5); i != (__int64 *)((char *)this + 40); i = (__int64 *)*i )
    {
      ATL::CComPtrBase<ExecutionModel::BaseResourceSet>::CComPtrBase<ExecutionModel::BaseResourceSet>(&v21, i[2]);
      if ( *(_DWORD *)(v21 + 1280) == 1
        && (int)ExecutionModel::BaseResourceSet::AddToListPrioritized((__int64)Block, v21) < 0 )
      {
        ATL::CComPtrBase<IModernResourceEnforcerCallback>::~CComPtrBase<IModernResourceEnforcerCallback>(&v21);
        goto LABEL_5;
      }
      ATL::CComPtrBase<IModernResourceEnforcerCallback>::~CComPtrBase<IModernResourceEnforcerCallback>(&v21);
    }
    v5 = (void **)Block[0];
    if ( Block[0] == Block )
    {
      goto LABEL_6;
    }
    while ( v5 != Block )
    {
      v7 = (__int64)v5[2];
      v22[0] = (__int64)v22;
      v8 = (int *)v23;
      v22[2] = 0LL;
      v22[1] = (__int64)v22;
      v9 = 8LL;
      v10 = v7 + 144;
      do
      {
        v8 += 32;
        v11 = *(_OWORD *)v10;
        v10 += 128LL;
        *((_OWORD *)v8 - 8) = v11;
        *((_OWORD *)v8 - 7) = *(_OWORD *)(v10 - 112);
        *((_OWORD *)v8 - 6) = *(_OWORD *)(v10 - 96);
        *((_OWORD *)v8 - 5) = *(_OWORD *)(v10 - 80);
        *((_OWORD *)v8 - 4) = *(_OWORD *)(v10 - 64);
        *((_OWORD *)v8 - 3) = *(_OWORD *)(v10 - 48);
        *((_OWORD *)v8 - 2) = *(_OWORD *)(v10 - 32);
        *((_OWORD *)v8 - 1) = *(_OWORD *)(v10 - 16);
        --v9;
      }
      while ( v9 );
      *(_OWORD *)v8 = *(_OWORD *)v10;
      *((_OWORD *)v8 + 1) = *(_OWORD *)(v10 + 16);
      *((_OWORD *)v8 + 2) = *(_OWORD *)(v10 + 32);
      *((_OWORD *)v8 + 3) = *(_OWORD *)(v10 + 48);
      *((_OWORD *)v8 + 4) = *(_OWORD *)(v10 + 64);
      *((_OWORD *)v8 + 5) = *(_OWORD *)(v10 + 80);
      *((_QWORD *)v8 + 12) = *(_QWORD *)(v10 + 96);
      if ( (int)ExecutionModel::BaseResourceSet::CheckResourceAvailability(
                  (__int64)this,
                  0x2Fu,
                  v23,
                  *(_DWORD *)(v7 + 8),
                  *(_DWORD *)(v7 + 1288),
                  1,
                  &v17,
                  &v16,
                  v22) < 0 )
      {
        utl::list<ATL::CComPtr<ExecutionModel::BaseResourceSet>,utl::allocator<ATL::CComPtr<ExecutionModel::BaseResourceSet>>>::clear((__int64)v22);
        break;
      }
      if ( v16 )
      {
        if ( v17 )
        {
          ExecutionModel::BaseResourceSet::RevokeResourceList(v12, v22);
        }
        else
        {
          ExecutionModel::BaseResourceSet::RecursiveVisit(
            (__int64)this,
            1,
            0x2Fu,
            (int *)v23,
            *(_DWORD *)(v7 + 8),
            1,
            v19,
            (__int64)&v18,
            0LL,
            v7);
          v13 = (*(_BYTE *)(v7 + 1352) & 2) == 0;
          *(_DWORD *)(v7 + 1280) = 2;
          if ( v13 )
          {
            ExecutionModel::ExternalResourceSet::QueueMessage((HANDLE *)v7, 0);
          }
        }
      }
      utl::list<ATL::CComPtr<ExecutionModel::BaseResourceSet>,utl::allocator<ATL::CComPtr<ExecutionModel::BaseResourceSet>>>::clear((__int64)v22);
      v5 = (void **)*v5;
    }
  }
LABEL_5:
  while ( 1 )
  {
    v5 = (void **)Block[0];
LABEL_6:
    if ( v5 == Block )
    {
      break;
    }
    v14 = (void **)v5[1];
    v15 = *v5;
    *v14 = *v5;
    v15[1] = v14;
    ATL::CComPtrBase<IModernResourceEnforcerCallback>::~CComPtrBase<IModernResourceEnforcerCallback>((__int64 *)v5 + 2);
    operator delete(v5);
  }
}
