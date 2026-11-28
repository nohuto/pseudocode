/*
 * XREFs of WfpAleLookupProcessInformation @ 0x1C005F1A0
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C005E880 (CreateProcessNotifyRoutineEx.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0164810 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleLookupProcessInformation(__int64 a1, ULONG_PTR **a2)
{
  __int64 v2; // rbx
  unsigned __int8 *v3; // r8
  __int64 v5; // rsi
  __int64 v6; // r9
  __int64 v7; // rax
  ULONG_PTR v8; // rbx
  bool v9; // di
  __int64 v10; // rcx
  __int64 v11; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v13; // rcx
  ULONG_PTR *p_Signature; // rax
  _DWORD *v15; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+70h] [rbp+18h] BYREF

  v18 = a1;
  v2 = 0LL;
  v3 = (unsigned __int8 *)&v18;
  v5 = a1;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v6 = 8LL;
  do
  {
    v7 = *v3++;
    v2 = v7 + 37 * v2;
    --v6;
  }
  while ( v6 );
  v8 = (v2 << gAleNumHashEntryBits) | 3;
  v9 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
  if ( !v9 && gWfpPerProContext )
  {
    v10 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v5 = v18;
    *(_QWORD *)(v10 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v10 = 4;
  }
  v11 = 0LL;
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v8, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    p_Signature = &i[-5].Signature;
    if ( *p_Signature == v5 )
    {
      *a2 = p_Signature;
      goto LABEL_10;
    }
  }
  v11 = WfpReportSysErrorAsNtStatus(v13, "WfpAlepLookupProcessInformation", 3221226021LL);
LABEL_10:
  if ( gWfpPerProContext )
  {
    v15 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v15 == 4 )
      *v15 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  return v11;
}
