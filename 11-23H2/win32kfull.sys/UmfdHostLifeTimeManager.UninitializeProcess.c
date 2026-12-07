/*
 * XREFs of ?UninitializeProcess@UmfdHostLifeTimeManager@@SAXXZ
 * Callers:
 *     UmfdUninitializeProcess
 * Callees:
 *     ??0AutoExclusiveUmfdLookupLock@@QEAA@XZ
 *     ??0UmfdHostExclusiveReadyLock@UmfdHostLifeTimeManager@@QEAA@XZ
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     ?Enumerate@CPointerHashTable@NSInstrumentation@@QEAAXP6AXPEAX00@Z0@Z
 *     ?ReleaseUmfdFileviewWithNoLock@UmfdHostLifeTimeManager@@CAXXZ
 *     ?UmfdCancelServerOutstandingRequests@@YAJPEAX@Z
 *     ?UmfdGetServerPort@@YAPEAXW4FontDriverType@@@Z
 *     ?UmfdZombifyAllUmfdFonts@@YAXXZ
 *     ?UnreferenceUmfdHostWithNoLock@UmfdHostLifeTimeManager@@CAXXZ
 */

void __fastcall UmfdHostLifeTimeManager::UninitializeProcess(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rcx
  __int64 v3; // rcx
  unsigned int i; // ebx
  _SLIST_HEADER **ServerPort; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  unsigned __int64 *v8; // rbx
  void (*v9)(void *, void *, void *); // rdx
  void *v10; // r8
  __int64 v11; // rcx
  Gre::Base *v12; // rcx
  unsigned __int64 *v13; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(SGDGetSessionState(a1) + 32);
  if ( !KeReadStateEvent(*(PRKEVENT *)(v1 + 23552)) )
  {
    KeSetEvent(*(PRKEVENT *)(v1 + 23552), 0, 0);
    if ( gpidLogon )
    {
      PostWinlogonMessage(3LL, 4LL);
    }
  }
  UmfdHostLifeTimeManager::UmfdHostExclusiveReadyLock::UmfdHostExclusiveReadyLock((UmfdHostLifeTimeManager::UmfdHostExclusiveReadyLock *)&v13);
  v3 = *(_QWORD *)(SGDGetSessionState(v2) + 32);
  *(_BYTE *)(v3 + 23536) = 0;
  UmfdHostLifeTimeManager::UnreferenceUmfdHostWithNoLock(v3);
  for ( i = 0; i < 4; ++i )
  {
    ServerPort = (_SLIST_HEADER **)UmfdGetServerPort(i);
    if ( ServerPort )
    {
      UmfdCancelServerOutstandingRequests(ServerPort);
    }
  }
  PUSHLOCKEX::~PUSHLOCKEX(&v13);
  v7 = *(_QWORD *)(SGDGetSessionState(v6) + 40);
  if ( *(_QWORD *)v7 )
  {
    v8 = *(unsigned __int64 **)(v7 + 8);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v8, 0);
    NSInstrumentation::CPointerHashTable::Enumerate(*(NSInstrumentation::CPointerHashTable **)v7, v9, v10);
    ExReleasePushLockExclusiveEx(v8, 0);
    KeLeaveCriticalRegion();
  }
  AutoExclusiveUmfdLookupLock::AutoExclusiveUmfdLookupLock((AutoExclusiveUmfdLookupLock *)&v13);
  UmfdHostLifeTimeManager::ReleaseUmfdFileviewWithNoLock(v11);
  PUSHLOCKEX::~PUSHLOCKEX(&v13);
  UmfdZombifyAllUmfdFonts(v12);
  *(_BYTE *)(v1 + 23537) = 0;
}
