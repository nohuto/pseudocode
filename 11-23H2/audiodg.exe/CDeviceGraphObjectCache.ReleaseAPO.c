/*
 * XREFs of ?ReleaseAPO@CDeviceGraphObjectCache@@UEAAJPEAUIAudioProcessingObject@@@Z
 * Callers:
 *     ??1CDeviceGraphObjectCache@@MEAA@XZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??1?$CAutoPtr@VCAPONode@@@ATL@@QEAA@XZ
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ??_ECAPONode@@UEAAPEAXI@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?CommitAttachCount@CConnectionNode@@QEAAXXZ
 *     ?GetNext@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAAEAPEAVCAPONode@@AEAPEAU__POSITION@@@Z
 *     ?RemoveAt@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAX_K0@Z
 *     ?RemoveAt@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDeviceGraphObjectCache::ReleaseAPO(
        CDeviceGraphObjectCache *this,
        struct IAudioProcessingObject *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  __int64 v5; // rcx
  struct IAudioProcessingObject *v6; // rbx
  struct IAudioProcessingObject **Next; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  struct IAudioProcessingObject *v10; // rdi
  _DWORD *v11; // rcx
  CConnectionNode *QueryInterface; // rbx
  CConnectionNode *v14; // rbx
  struct IAudioProcessingObject *v15; // [rsp+60h] [rbp+30h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+70h] [rbp+40h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v6 = (struct IAudioProcessingObject *)*((_QWORD *)this + 13);
  v15 = v6;
  v16 = v2;
  while ( 1 )
  {
    if ( !v6 )
    {
      v15 = 0LL;
LABEL_19:
      ATL::CAutoPtr<CAPONode>::~CAutoPtr<CAPONode>((CAPONode **)&v15);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v16);
      return 2289827866LL;
    }
    Next = (struct IAudioProcessingObject **)ATL::CAtlList<CAPONode *,CAPONodeTraits>::GetNext(v5, (_QWORD **)&v15);
    v10 = *Next;
    if ( (struct IAudioProcessingObject *)(*Next)[1].lpVtbl == a2 )
    {
      break;
    }
    v6 = v15;
  }
  v15 = *Next;
  if ( !v10 )
  {
    goto LABEL_19;
  }
  if ( v10[4].lpVtbl )
  {
    (*((void (__fastcall **)(struct IAudioProcessingObjectVtbl *, struct IAudioProcessingObjectVtbl *))v10[6].lpVtbl->QueryInterface
     + 4))(
      v10[6].lpVtbl,
      v10[1].lpVtbl);
  }
  v11 = (_DWORD *)*((_QWORD *)this + 40);
  if ( *v11 > 4u )
  {
    v15 = a2;
    v16 = (_RTL_CRITICAL_SECTION *)&v10[40];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
      (__int64)v11,
      byte_1400B4BD0,
      v8,
      v9,
      (__int64 *)&v16,
      (__int64)&v15);
  }
  ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAt((__int64 *)this + 13, (__int64 *)v6);
  while ( v10[17].lpVtbl )
  {
    QueryInterface = (CConnectionNode *)v10[16].lpVtbl->QueryInterface;
    ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::RemoveAt(&v10[16].lpVtbl, 0LL);
    --*((_DWORD *)QueryInterface + 3);
    CConnectionNode::CommitAttachCount(QueryInterface);
  }
  while ( v10[21].lpVtbl )
  {
    v14 = (CConnectionNode *)v10[20].lpVtbl->QueryInterface;
    ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::RemoveAt(&v10[20].lpVtbl, 0LL);
    --*((_DWORD *)v14 + 3);
    CConnectionNode::CommitAttachCount(v14);
  }
  CoDisconnectObject((LPUNKNOWN)v10[1].lpVtbl, 0);
  CAPONode::`vector deleting destructor'((CAPONode *)v10, 1);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
