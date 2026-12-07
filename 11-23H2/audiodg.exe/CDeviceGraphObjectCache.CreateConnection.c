/*
 * XREFs of ?CreateConnection@CDeviceGraphObjectCache@@UEAAJPEAUAPO_CONNECTION_DESCRIPTOR@@PEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoPtr@VCConnectionNode@@@ATL@@QEAA@XZ
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?CreateConnection@CConnectionNode@@QEAAJPEAUAPO_CONNECTION_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@@Z
 *     ?InsertAfter@?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAAJPEAVCConnectionNode@@0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateAPOConnectionDescriptor@@YAJPEAUAPO_CONNECTION_DESCRIPTOR@@@Z
 */

__int64 __fastcall CDeviceGraphObjectCache::CreateConnection(
        signed __int64 this,
        struct APO_CONNECTION_DESCRIPTOR *a2,
        unsigned __int64 *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  void *v9; // rax
  __int64 v10; // r8
  _QWORD *v11; // rax
  __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  int Connection; // eax
  int v15; // eax
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 (__fastcall ***v22)(_QWORD, __int64); // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v23; // [rsp+68h] [rbp+20h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)(this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 56));
  v23 = v3;
  if ( !*(_QWORD *)(this + 40) )
  {
    v8 = -2005139383;
    v17 = 525LL;
    v18 = 2289827913LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)v18);
LABEL_16:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v23);
    return v8;
  }
  v7 = ValidateAPOConnectionDescriptor(a2);
  v8 = v7;
  if ( v7 < 0 )
  {
    v18 = (unsigned int)v7;
    v17 = 528LL;
    goto LABEL_11;
  }
  v9 = (void *)AERTGetDLLRTHeap();
  v11 = AERTAllocate(0xA8uLL, v9, v10);
  v12 = (__int64)v11;
  if ( !v11 )
  {
    v8 = -2147024882;
    v22 = 0LL;
    v19 = 2147942414LL;
    v20 = 533LL;
    goto LABEL_15;
  }
  v13 = CConnectionNode::m_LastConnectionHandle;
  *v11 = &CConnectionNode::`vftable';
  v11[2] = ++v13;
  v11[13] = 0LL;
  v11[14] = 0LL;
  CConnectionNode::m_LastConnectionHandle = v13;
  v11[17] = 0LL;
  v11[20] = 0LL;
  v11[18] = 0LL;
  v11[1] = 0LL;
  v11[11] = 0LL;
  v11[15] = 0LL;
  v11[16] = 0LL;
  v11[19] = 0LL;
  v22 = (__int64 (__fastcall ***)(_QWORD, __int64))v11;
  Connection = CConnectionNode::CreateConnection(
                 (CConnectionNode *)v11,
                 a2,
                 (struct IDeviceGraphObjectCache *)(this & -(__int64)(this != 8)));
  v8 = Connection;
  if ( Connection < 0 )
  {
    v19 = (unsigned int)Connection;
    v20 = 536LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)v19);
    ATL::CAutoPtr<CConnectionNode>::~CAutoPtr<CConnectionNode>(&v22);
    goto LABEL_16;
  }
  v15 = CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>::InsertAfter(
          this + 152,
          v12);
  v8 = v15;
  if ( v15 < 0 )
  {
    v19 = (unsigned int)v15;
    v20 = 545LL;
    goto LABEL_15;
  }
  *a3 = *(_QWORD *)(v12 + 16);
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  return 0LL;
}
