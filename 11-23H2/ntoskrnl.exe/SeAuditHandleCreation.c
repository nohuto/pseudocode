/*
 * XREFs of SeAuditHandleCreation
 * Callers:
 *     ObDuplicateObject
 * Callees:
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsGetCurrentThreadProcessId
 *     SepAdtClassifyObjectIntoSubCategory
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepAdtStagingEvent
 *     ZwClose
 *     ZwDuplicateObject
 */

char __fastcall SeAuditHandleCreation(__int64 a1, void *a2, __int16 *a3)
{
  _UNKNOWN **v3; // rax
  __int64 v4; // r15
  bool v5; // si
  __int16 *v6; // r14
  PVOID v8; // rbx
  __int16 v9; // r13
  unsigned __int64 CurrentThreadProcessId; // rbx
  __int64 v11; // rdx
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+0h] BYREF
  HANDLE TargetHandle; // [rsp+E0h] [rbp+8h] BYREF
  void *v15; // [rsp+E8h] [rbp+10h] BYREF
  PVOID Object; // [rsp+F0h] [rbp+18h] BYREF

  v3 = &retaddr;
  v15 = a2;
  v4 = *(_QWORD *)(a1 + 72);
  v5 = 0;
  TargetHandle = 0LL;
  v6 = a3;
  v8 = 0LL;
  if ( !a3 )
  {
    v6 = *(__int16 **)(v4 + 56);
    if ( !v6 )
    {
      v6 = *(__int16 **)(a1 + 64);
    }
  }
  if ( *(_BYTE *)(a1 + 9) )
  {
    if ( *(_BYTE *)(a1 + 124) )
    {
      LOBYTE(v3) = SepAdtPrivilegeObjectAuditAlarm(
                     &SeSubsystemName,
                     (unsigned __int16 *)(a1 + 144),
                     (unsigned __int16 *)(a1 + 128),
                     (__int64)a2,
                     *(_QWORD *)(a1 + 32),
                     *(_QWORD *)(a1 + 48),
                     *(_QWORD *)(a1 + 56),
                     *(_DWORD *)(a1 + 20),
                     *(unsigned int **)v4,
                     1);
      goto LABEL_6;
    }
  }
  else if ( !*(_BYTE *)(v4 + 216) )
  {
    goto LABEL_6;
  }
  if ( ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, a2, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &TargetHandle, 0, 0x200u, 2u) >= 0 )
  {
    Object = 0LL;
    ObReferenceObjectByHandle(TargetHandle, 0, 0LL, 0, &Object, 0LL);
    v8 = Object;
  }
  v9 = SepAdtClassifyObjectIntoSubCategory((__int64)v8, (const UNICODE_STRING *)(a1 + 144), 1, 0);
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  if ( TargetHandle )
  {
    ZwClose(TargetHandle);
    TargetHandle = 0LL;
  }
  CurrentThreadProcessId = PsGetCurrentThreadProcessId();
  v5 = SepAdtOpenObjectAuditAlarm(
         v9,
         &SeSubsystemName,
         (__int64 *)&v15,
         (unsigned __int16 *)(a1 + 144),
         (unsigned __int16 *)(a1 + 128),
         v6,
         *(_QWORD **)(a1 + 32),
         *(_QWORD **)(a1 + 48),
         *(_DWORD *)(a1 + 24),
         *(_DWORD *)(a1 + 20),
         *(int **)v4,
         1u,
         CurrentThreadProcessId,
         2,
         0LL,
         0,
         0LL,
         (__int128 *)(v4 + 32),
         a1);
  LOBYTE(v3) = SepAdtStagingEvent(
                 v9,
                 v11,
                 (__int64 *)&v15,
                 (const UNICODE_STRING *)(a1 + 144),
                 (unsigned __int16 *)(a1 + 128),
                 *(_QWORD *)(a1 + 32),
                 *(_QWORD *)(a1 + 48),
                 *(_DWORD *)(a1 + 24),
                 *(_DWORD *)(a1 + 20),
                 1u,
                 CurrentThreadProcessId,
                 a1);
LABEL_6:
  *(_BYTE *)(a1 + 10) = v5;
  return (char)v3;
}
