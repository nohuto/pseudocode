/*
 * XREFs of ?InitializeUmfdAndRegisterHost@UmfdHostLifeTimeManager@@SAHPEAX@Z
 * Callers:
 *     UmfdDispatchWinLogonEscape
 * Callees:
 *     ??0AutoExclusiveUmfdLookupLock@@QEAA@XZ
 *     ??0UmfdHostExclusiveReadyLock@UmfdHostLifeTimeManager@@QEAA@XZ
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     ?Create@?$CSortedVector@IPEAU_FONTFILEVIEW@@@NSInstrumentation@@SAPEAV12@XZ
 *     ?ReleaseUmfdFileviewWithNoLock@UmfdHostLifeTimeManager@@CAXXZ
 *     ?UnreferenceUmfdHostWithNoLock@UmfdHostLifeTimeManager@@CAXXZ
 */

__int64 __fastcall UmfdHostLifeTimeManager::InitializeUmfdAndRegisterHost(HANDLE Handle)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  PVOID v9; // rcx
  PVOID *v10; // rsi
  NTSTATUS v11; // eax
  PVOID Object; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 *v14; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 *v15; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  AutoExclusiveUmfdLookupLock::AutoExclusiveUmfdLookupLock((AutoExclusiveUmfdLookupLock *)&v15);
  v4 = *(_QWORD *)(SGDGetSessionState(v3) + 32);
  UmfdHostLifeTimeManager::UmfdHostExclusiveReadyLock::UmfdHostExclusiveReadyLock((UmfdHostLifeTimeManager::UmfdHostExclusiveReadyLock *)&v14);
  UmfdHostLifeTimeManager::UnreferenceUmfdHostWithNoLock(v5);
  UmfdHostLifeTimeManager::ReleaseUmfdFileviewWithNoLock(v6);
  if ( Handle )
  {
    v8 = NSInstrumentation::CSortedVector<unsigned int,_FONTFILEVIEW *>::Create();
    *(_QWORD *)(v4 + 23472) = v8;
    v10 = (PVOID *)(v4 + 23496);
    if ( v8
      && (Object = 0LL,
          v11 = ObReferenceObjectByHandle(Handle, 0x1000u, (POBJECT_TYPE)PsProcessType, 0, &Object, 0LL),
          v9 = Object,
          *v10 = Object,
          v11 >= 0) )
    {
      ++*(_QWORD *)(v4 + 23488);
      v2 = 1;
      *(_WORD *)(v4 + 23536) = 257;
    }
    else
    {
      UmfdHostLifeTimeManager::ReleaseUmfdFileviewWithNoLock((__int64)v9);
      *v10 = 0LL;
    }
  }
  else if ( !*(_BYTE *)(*(_QWORD *)(SGDGetSessionState(v7) + 32) + 23560LL) )
  {
    KeSetEvent(*(PRKEVENT *)(v4 + 23552), 0, 0);
    if ( gpidLogon )
    {
      PostWinlogonMessage(3LL, 4LL);
    }
  }
  KeSetEvent(*(PRKEVENT *)(v4 + 23528), 0, 0);
  PUSHLOCKEX::~PUSHLOCKEX(&v14);
  PUSHLOCKEX::~PUSHLOCKEX(&v15);
  return v2;
}
