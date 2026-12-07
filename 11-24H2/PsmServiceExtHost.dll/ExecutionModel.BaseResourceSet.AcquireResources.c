/*
 * XREFs of ?AcquireResources@BaseResourceSet@ExecutionModel@@QEAAJPEAU_RM_ACTIVITY_HOST@@KPEBU_ResourceInfo@2@W4Enum@Priority@2@KW45PendType@2@PEA_NW4_RM_ACQUIRE_PEND_POLICY@@PEAVExternalResourceSet@2@@Z
 * Callers:
 *     ?CreateInstance@ExternalResourceSet@ExecutionModel@@SAJPEAVBaseResourceSet@2@KPEAU_ResourceInfo@2@W4Enum@Priority@2@K_KPEAX_NKW45PendType@2@5PEAU_RM_ACTIVITY_HOST@@PEA_NPEAPEAV12@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333@Z
 *     ??0?$CComPtrBase@VBaseResourceSet@ExecutionModel@@@ATL@@IEAA@PEAVBaseResourceSet@ExecutionModel@@@Z
 *     ??0?$list@UExternalResourceRequestMessage@ExternalResourceSet@ExecutionModel@@V?$allocator@UExternalResourceRequestMessage@ExternalResourceSet@ExecutionModel@@@utl@@@utl@@QEAA@XZ
 *     ??0_ResourceInfo@ExecutionModel@@QEAA@XZ
 *     ??1?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_K@Z
 *     ?AddToListPrioritized@BaseResourceSet@ExecutionModel@@CAJPEAV?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@PEAV12@_N@Z
 *     ?CheckPoolResources@BaseResourceSet@ExecutionModel@@AEAAJKPEBU_ResourceInfo@2@K_NPEA_N2PEAV?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@@Z
 *     ?clear@?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@QEAAXXZ
 *     ?HigherPriorityPending@BaseResourceSet@ExecutionModel@@AEAA_NKPEBU_ResourceInfo@2@W4Enum@Priority@2@@Z
 *     ?RecursiveVisit@BaseResourceSet@ExecutionModel@@AEAAJW4Action@12@KPEAU_ResourceInfo@2@K_NPEA_N3PEAV?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@PEAV12@@Z
 *     ?remove@?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@QEAA_KAEBV?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@Z
 *     ?RevokeResourceList@BaseResourceSet@ExecutionModel@@AEAAXPEAV?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     memcpy_0
 */

__int64 __fastcall ExecutionModel::BaseResourceSet::AcquireResources(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4,
        int a5,
        unsigned int a6,
        int a7,
        __int64 a8,
        int a9,
        _DWORD *a10)
{
  ExecutionModel::_ResourceInfo *v10; // rbx
  _QWORD *v12; // r12
  unsigned __int64 v13; // r14
  __int64 v14; // rdi
  unsigned __int8 v15; // bl
  unsigned __int64 v16; // r15
  ExecutionModel::_ResourceInfo *v17; // rax
  __int64 v18; // rdi
  unsigned __int64 v19; // rbx
  ExecutionModel::_ResourceInfo *i; // r12
  __int64 v21; // rax
  _BYTE *v22; // rcx
  unsigned __int64 v23; // rdx
  __int64 v24; // xmm0_8
  int v25; // ebx
  int v26; // edi
  unsigned __int8 *v28; // rdi
  ExecutionModel::ExternalResourceSet *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  unsigned int v33; // [rsp+20h] [rbp-E0h]
  char v34; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v35[7]; // [rsp+51h] [rbp-AFh] BYREF
  unsigned __int8 *v36; // [rsp+58h] [rbp-A8h] BYREF
  int v37; // [rsp+60h] [rbp-A0h] BYREF
  int v38; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v39; // [rsp+68h] [rbp-98h] BYREF
  int v40; // [rsp+6Ch] [rbp-94h] BYREF
  _QWORD *v41; // [rsp+70h] [rbp-90h] BYREF
  __int64 v42[3]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v43[1200]; // [rsp+90h] [rbp-70h] BYREF

  v10 = (ExecutionModel::_ResourceInfo *)v43;
  v36 = (unsigned __int8 *)a8;
  v12 = (_QWORD *)a1;
  v13 = a3;
  v14 = 50LL;
  v41 = (_QWORD *)a1;
  do
  {
    ExecutionModel::_ResourceInfo::_ResourceInfo(v10);
    v10 = (ExecutionModel::_ResourceInfo *)((char *)v10 + 24);
    --v14;
  }
  while ( v14 );
  utl::list<ExecutionModel::ExternalResourceSet::ExternalResourceRequestMessage,utl::allocator<ExecutionModel::ExternalResourceSet::ExternalResourceRequestMessage>>::list<ExecutionModel::ExternalResourceSet::ExternalResourceRequestMessage,utl::allocator<ExecutionModel::ExternalResourceSet::ExternalResourceRequestMessage>>(v42);
  v15 = 0;
  v16 = v13;
  memcpy_0(v43, a4, 24 * v13);
  if ( a9 != 1 )
  {
    v35[0] = 0;
    v34 = 0;
    v17 = (ExecutionModel::_ResourceInfo *)operator new[](saturated_mul(v13, 0x18uLL));
    v18 = (__int64)v17;
    if ( !v17 )
    {
LABEL_21:
      v26 = -2147024882;
      goto LABEL_17;
    }
    v19 = v13;
    for ( i = v17; v19; --v19 )
    {
      ExecutionModel::_ResourceInfo::_ResourceInfo(i);
      i = (ExecutionModel::_ResourceInfo *)((char *)i + 24);
    }
    if ( (_DWORD)v13 )
    {
      v21 = v18;
      v22 = &v43[-v18];
      v23 = v13;
      do
      {
        v24 = *(_QWORD *)&v22[v21 + 16];
        *(_OWORD *)v21 = *(_OWORD *)&v22[v21];
        *(_QWORD *)(v21 + 16) = v24;
        v21 += 24LL;
        --v23;
      }
      while ( v23 );
    }
    v12 = v41;
    v25 = ExecutionModel::BaseResourceSet::RecursiveVisit((__int64)v41, 0, v13, v18, a6, 1, v35, &v34, v42, 0LL);
    operator delete((void *)v18);
    v26 = 0;
    if ( v25 < 0 )
    {
      v26 = v25;
    }
    if ( v26 < 0 )
    {
      v15 = 0;
      goto LABEL_17;
    }
    if ( !v34 )
    {
      if ( a7 != 1
        || (ExecutionModel::BaseResourceSet::CheckPoolResources((__int64)v12, v13, (__int64)v43, a6, 0, v35, &v34, 0LL),
            !v34) )
      {
        v15 = 0;
LABEL_16:
        v26 = -2147220992;
        goto LABEL_17;
      }
    }
    if ( !v35[0]
      && (*(int (__fastcall **)(_QWORD *, _QWORD, _BYTE *))(*v12 + 40LL))(v12, (unsigned int)v13, v43) >= 0
      && !ExecutionModel::BaseResourceSet::HigherPriorityPending((__int64)v12, v13, (__int64)v43, a5) )
    {
      v28 = v36;
      v15 = 0;
      goto LABEL_28;
    }
  }
  v28 = v36;
  v15 = 1;
  if ( !v36 )
  {
    goto LABEL_16;
  }
LABEL_28:
  a10[322] = a5;
  a10[2] = a6;
  if ( (int)ExecutionModel::BaseResourceSet::AddToListPrioritized(v12 + 5, a10) < 0 )
  {
    goto LABEL_21;
  }
  if ( v15 )
  {
    a10[320] = 1;
    if ( (_DWORD)v13 )
    {
      do
      {
        if ( *(_DWORD *)a4 <= 0x31u )
        {
          v29 = (ExecutionModel::ExternalResourceSet *)(3 * (*(int *)a4 + 3LL));
          *(_OWORD *)&a10[2 * (_QWORD)v29] = *(_OWORD *)a4;
          *(_QWORD *)&a10[2 * (_QWORD)v29 + 4] = a4[2];
        }
        a4 += 3;
        --v16;
      }
      while ( v16 );
    }
    ExecutionModel::BaseResourceSet::RevokeResourceList(v29, v42);
  }
  else
  {
    v34 = 0;
    v33 = a10[2];
    v35[0] = 0;
    ExecutionModel::BaseResourceSet::RecursiveVisit(
      (__int64)v12,
      1,
      v13,
      (__int64)v43,
      v33,
      1,
      &v34,
      v35,
      0LL,
      (__int64)a10);
    a10[320] = 2;
  }
  if ( v28 )
  {
    *v28 = v15;
  }
  v26 = 0;
LABEL_17:
  if ( (unsigned int)dword_1800E9278 > 4 && tlgKeywordOn((__int64)&dword_1800E9278, 1LL) )
  {
    v37 = a7;
    v38 = v15;
    v39 = a6;
    v40 = a5;
    LODWORD(v41) = v13;
    LODWORD(v36) = v26;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v30,
      byte_1800DA441,
      v31,
      v32,
      (__int64)&v36,
      (__int64)&v41,
      (__int64)&v40,
      (__int64)&v39,
      (__int64)&v38,
      (__int64)&v37);
  }
  if ( v26 < 0 )
  {
    ATL::CComPtrBase<ExecutionModel::BaseResourceSet>::CComPtrBase<ExecutionModel::BaseResourceSet>(&v36, (__int64)a10);
    utl::list<ATL::CComPtr<ExecutionModel::BaseResourceSet>,utl::allocator<ATL::CComPtr<ExecutionModel::BaseResourceSet>>>::remove(
      v12 + 5,
      &v36);
    ATL::CComPtr<ExecutionModel::BaseResourceSet>::~CComPtr<ExecutionModel::BaseResourceSet>((__int64 *)&v36);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a10 + 32LL))(a10);
  }
  utl::list<ATL::CComPtr<ExecutionModel::BaseResourceSet>,utl::allocator<ATL::CComPtr<ExecutionModel::BaseResourceSet>>>::clear((__int64)v42);
  return (unsigned int)v26;
}
