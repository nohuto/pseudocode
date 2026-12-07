/*
 * XREFs of ??1SEMOBJEX@@QEAA@XZ
 * Callers:
 *     GreDrvConnect
 *     HDXDrvEscape
 * Callees:
 *     EtwTraceGreLockReleaseSemaphore
 */

void __fastcall SEMOBJEX::~SEMOBJEX(SEMOBJEX *this)
{
  __int64 v1; // rdx
  __int64 v3; // rdx
  __int64 v4; // rdx
  _ERESOURCE *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx
  _ERESOURCE *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  _ERESOURCE *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  _ERESOURCE *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  _ERESOURCE *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  _ERESOURCE *v20; // rcx
  __int64 v21; // rcx
  _ERESOURCE *v22; // rcx
  __int64 v23; // rcx

  v1 = *((_QWORD *)this + 7);
  if ( v1 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hSem8", v1);
    v20 = (_ERESOURCE *)*((_QWORD *)this + 7);
    if ( v20 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(v20);
      PsLeavePriorityRegion(v21);
    }
  }
  v3 = *((_QWORD *)this + 6);
  if ( v3 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hSem7", v3);
    v22 = (_ERESOURCE *)*((_QWORD *)this + 6);
    if ( v22 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(v22);
      PsLeavePriorityRegion(v23);
    }
  }
  v4 = *((_QWORD *)this + 5);
  if ( v4 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hSem6", v4);
    v5 = (_ERESOURCE *)*((_QWORD *)this + 5);
    if ( v5 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(v5);
      PsLeavePriorityRegion(v6);
    }
  }
  v7 = *((_QWORD *)this + 4);
  if ( v7 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hSem5", v7);
    v8 = (_ERESOURCE *)*((_QWORD *)this + 4);
    if ( v8 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(v8);
      PsLeavePriorityRegion(v9);
    }
  }
  v10 = *((_QWORD *)this + 3);
  if ( v10 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hSem4", v10);
    v11 = (_ERESOURCE *)*((_QWORD *)this + 3);
    if ( v11 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(v11);
      PsLeavePriorityRegion(v12);
    }
  }
  v13 = *((_QWORD *)this + 2);
  if ( v13 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hSem3", v13);
    v14 = (_ERESOURCE *)*((_QWORD *)this + 2);
    if ( v14 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(v14);
      PsLeavePriorityRegion(v15);
    }
  }
  v16 = *((_QWORD *)this + 1);
  if ( v16 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hSem2", v16);
    v17 = (_ERESOURCE *)*((_QWORD *)this + 1);
    if ( v17 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(v17);
      PsLeavePriorityRegion(v18);
    }
  }
  if ( *(_QWORD *)this )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hSem1", *(_QWORD *)this);
    if ( *(_QWORD *)this )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)this);
      PsLeavePriorityRegion(v19);
    }
  }
}
