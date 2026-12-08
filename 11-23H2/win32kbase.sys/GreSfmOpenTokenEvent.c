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
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  NTSTATUS v7; // eax
  PVOID v8; // rsi
  unsigned __int32 v9; // edi
  _ERESOURCE *v10; // rcx
  __int64 v11; // rcx
  PVOID Object; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(SGDGetSessionState() + 24);
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 )
  {
    ExEnterPriorityRegionAndAcquireResourceShared(v3);
  }
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDwmState", *(_QWORD *)(v2 + 72));
  if ( UserIsCurrentProcessDwm(v5, v4, v6) )
  {
    Object = 0LL;
    v7 = ObReferenceObjectByHandle(
           *(HANDLE *)(*(_QWORD *)(v2 + 6472) + 24LL),
           0x1F0003u,
           (POBJECT_TYPE)ExEventObjectType,
           0,
           &Object,
           0LL);
    v8 = Object;
    v9 = v7;
    if ( v7 >= 0 )
    {
      v9 = ObOpenObjectByPointer(Object, 0x40u, 0LL, 0x100000u, (POBJECT_TYPE)ExEventObjectType, 0, Handle);
      ObfDereferenceObject(v8);
    }
  }
  else
  {
    v9 = -1073741790;
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *(_QWORD *)(v2 + 72));
  v10 = *(_ERESOURCE **)(v2 + 72);
  if ( v10 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v10);
    PsLeavePriorityRegion(v11);
  }
  return v9;
}
