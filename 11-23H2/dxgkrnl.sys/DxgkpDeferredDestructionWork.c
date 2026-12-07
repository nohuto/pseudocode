/*
 * XREFs of ?DxgkpDeferredDestructionWork@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnsureCurrentDxgProcess@@QEAA@XZ
 *     ??_GDXGRESOURCE@@QEAAPEAXI@Z
 *     ?AttachToProcess@CEnsureCurrentDxgProcess@@QEAAJPEAVDXGPROCESS@@E@Z
 *     ?DeleteTerminationTracker@ADAPTER_RENDER@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DestroyDeferredAllocations@DXGDEVICE@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 *     ?PopDeferredTracker@ADAPTER_RENDER@@QEAAPEAVDXGTERMINATIONTRACKER@@XZ
 *     __security_check_cookie
 */

void __fastcall DxgkpDeferredDestructionWork(_EX_RUNDOWN_REF *this)
{
  struct DXGTERMINATIONTRACKER *v2; // rax
  struct DXGTERMINATIONTRACKER *v3; // rbx
  _KPROCESS *v4; // rcx
  DXGDEVICE *v5; // rcx
  struct DXGPROCESS *v6; // rdx
  ULONG_PTR Count; // rcx
  _OWORD v8[3]; // [rsp+28h] [rbp-70h] BYREF
  _KAPC_STATE ApcState; // [rsp+58h] [rbp-40h] BYREF

  while ( 1 )
  {
    v2 = ADAPTER_RENDER::PopDeferredTracker((ADAPTER_RENDER *)this);
    v3 = v2;
    if ( !v2 )
    {
      break;
    }
    v4 = (_KPROCESS *)*((_QWORD *)v2 + 2);
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(v4, &ApcState);
    v5 = (DXGDEVICE *)*((_QWORD *)v3 + 3);
    v6 = (struct DXGPROCESS *)*((_QWORD *)v5 + 5);
    memset(v8, 0, sizeof(v8));
    if ( (*((_DWORD *)v6 + 106) & 0x100) != 0 )
    {
      CEnsureCurrentDxgProcess::AttachToProcess((CEnsureCurrentDxgProcess *)v8, v6, 1);
      v5 = (DXGDEVICE *)*((_QWORD *)v3 + 3);
    }
    if ( *(_QWORD *)v3 )
    {
      DXGDEVICE::DestroyDeferredAllocations(v5, (struct DXGALLOCATION **)v3);
      if ( *(_QWORD *)v3 )
      {
        DXGRESOURCE::`scalar deleting destructor'(*(DXGRESOURCE **)v3);
      }
    }
    else
    {
      DXGDEVICE::DestroyDeferredAllocations(v5, (struct DXGALLOCATION **)v3);
    }
    CEnsureCurrentDxgProcess::~CEnsureCurrentDxgProcess((CEnsureCurrentDxgProcess *)v8);
    KeUnstackDetachProcess(&ApcState);
    ObfDereferenceObject(*((PVOID *)v3 + 2));
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(&this[174].Count, 0);
    this[175].Count = (ULONG_PTR)KeGetCurrentThread();
    this[172].Count -= *((_QWORD *)v3 + 5);
    this[175].Count = 0LL;
    ExReleasePushLockExclusiveEx(&this[174].Count, 0);
    KeLeaveCriticalRegion();
    ADAPTER_RENDER::DeleteTerminationTracker((_PAGED_LOOKASIDE_LIST *)this, v3);
  }
  ExReleaseRundownProtection(this + 173);
  Count = this[2].Count;
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(Count + 24), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    DXGGLOBAL::DestroyAdapter(*(CSERIALIZEDWORKQUEUE ****)(Count + 16), (struct DXGADAPTER *)Count);
  }
}
