/*
 * XREFs of GreSfmOpenTokenEvent
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceGreLockAcquireSemaphoreShared
 *     EtwTraceGreLockReleaseSemaphore
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall GreSfmOpenTokenEvent(PHANDLE Handle)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  NTSTATUS v6; // eax
  PVOID v7; // rsi
  unsigned __int32 v8; // edi
  _ERESOURCE *v9; // rcx
  __int64 v10; // rcx
  PVOID Object; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(SGDGetSessionState(Handle) + 24);
  if ( *(_QWORD *)(v2 + 72) )
  {
    ExEnterPriorityRegionAndAcquireResourceShared();
  }
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDwmState", *(_QWORD *)(v2 + 72));
  if ( UserIsCurrentProcessDwm(v4, v3, v5) )
  {
    Object = 0LL;
    v6 = ObReferenceObjectByHandle(
           *(HANDLE *)(*(_QWORD *)(v2 + 6472) + 24LL),
           0x1F0003u,
           (POBJECT_TYPE)ExEventObjectType,
           0,
           &Object,
           0LL);
    v7 = Object;
    v8 = v6;
    if ( v6 >= 0 )
    {
      v8 = ObOpenObjectByPointer(Object, 0x40u, 0LL, 0x100000u, (POBJECT_TYPE)ExEventObjectType, 0, Handle);
      ObfDereferenceObject(v7);
    }
  }
  else
  {
    v8 = -1073741790;
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *(_QWORD *)(v2 + 72));
  v9 = *(_ERESOURCE **)(v2 + 72);
  if ( v9 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v9);
    PsLeavePriorityRegion(v10);
  }
  return v8;
}
