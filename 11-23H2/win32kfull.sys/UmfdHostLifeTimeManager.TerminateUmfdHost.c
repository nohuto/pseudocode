/*
 * XREFs of ?TerminateUmfdHost@UmfdHostLifeTimeManager@@SAX_N@Z
 * Callers:
 *     UmfdDispatchWinLogonEscape
 * Callees:
 *     ??0AutoExclusiveUmfdLookupLock@@QEAA@XZ
 *     ??0UmfdHostExclusiveReadyLock@UmfdHostLifeTimeManager@@QEAA@XZ
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     ?ReleaseUmfdFileviewWithNoLock@UmfdHostLifeTimeManager@@CAXXZ
 *     ?TerminateUmfdHostRetainHandle@UmfdHostLifeTimeManager@@SAPEAXXZ
 *     ?UnreferenceUmfdHostWithNoLock@UmfdHostLifeTimeManager@@CAXXZ
 */

void __fastcall UmfdHostLifeTimeManager::TerminateUmfdHost(__int64 a1)
{
  char v1; // si
  __int64 v2; // rbx
  HANDLE v3; // rax
  void *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rcx
  _KEVENT *v7; // rcx
  unsigned __int64 *v8; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 *v9; // [rsp+50h] [rbp+18h] BYREF

  v1 = a1;
  v2 = *(_QWORD *)(SGDGetSessionState(a1) + 32);
  KeWaitForSingleObject(*(PVOID *)(v2 + 23568), Executive, 0, 0, 0LL);
  v3 = UmfdHostLifeTimeManager::TerminateUmfdHostRetainHandle();
  v4 = v3;
  if ( v3 )
  {
    ZwWaitForSingleObject(v3, 0, 0LL);
    ZwClose(v4);
  }
  if ( v1 )
  {
    v7 = *(_KEVENT **)(v2 + 23552);
    *(_BYTE *)(v2 + 23560) = 0;
    KeClearEvent(v7);
  }
  AutoExclusiveUmfdLookupLock::AutoExclusiveUmfdLookupLock((AutoExclusiveUmfdLookupLock *)&v9);
  UmfdHostLifeTimeManager::UmfdHostExclusiveReadyLock::UmfdHostExclusiveReadyLock((UmfdHostLifeTimeManager::UmfdHostExclusiveReadyLock *)&v8);
  UmfdHostLifeTimeManager::UnreferenceUmfdHostWithNoLock(v5);
  UmfdHostLifeTimeManager::ReleaseUmfdFileviewWithNoLock(v6);
  KeSetEvent(*(PRKEVENT *)(v2 + 23528), 0, 0);
  PUSHLOCKEX::~PUSHLOCKEX(&v8);
  PUSHLOCKEX::~PUSHLOCKEX(&v9);
}
