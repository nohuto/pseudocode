/*
 * XREFs of NtfsWatchForRegistryChanges @ 0x1C024FCE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 *     NtfsRegistryOpenDeepestPath @ 0x1C01BD104 (NtfsRegistryOpenDeepestPath.c)
 */

NTSTATUS __fastcall NtfsWatchForRegistryChanges(char *ApcRoutine)
{
  HANDLE *v1; // r14
  int v2; // ebp
  bool *v3; // rsi
  __int64 v5; // r15
  __int64 v6; // rbx
  __int64 v7; // r12
  HANDLE v8; // rcx
  NTSTATUS result; // eax
  int v10; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  LARGE_INTEGER Interval; // [rsp+98h] [rbp+10h] BYREF

  v1 = (HANDLE *)(ApcRoutine + 32);
  v2 = 0;
  v3 = (bool *)(ApcRoutine + 74);
  Interval.QuadPart = 0LL;
  IoStatusBlock = 0LL;
  v5 = -3000000000LL;
  do
  {
    v6 = MEMORY[0xFFFFF78000000320];
    v7 = v2;
    if ( !ApcRoutine[75] && (*v3 || MEMORY[0xFFFFF78000000320] != *((_QWORD *)ApcRoutine + 6)) )
    {
      (*((void (__fastcall **)(char *))ApcRoutine + 5))(ApcRoutine);
      *((_QWORD *)ApcRoutine + 6) = v6;
    }
    v8 = *v1;
    ApcRoutine[75] = 0;
    if ( v8 )
    {
      if ( *v3 )
        goto LABEL_11;
      ZwClose(v8);
      *v1 = 0LL;
    }
    *((_WORD *)ApcRoutine + 28) = *((_WORD *)ApcRoutine + 36);
    if ( (int)NtfsRegistryOpenDeepestPath((_UNICODE_STRING *)(ApcRoutine + 56), v1, v3) < 0 )
      ApcRoutine[75] = 1;
LABEL_11:
    if ( *v1 )
    {
      result = ZwNotifyChangeKey(*v1, 0LL, (PIO_APC_ROUTINE)ApcRoutine, (PVOID)1, &IoStatusBlock, 5u, 1u, 0LL, 0, 1u);
      if ( result > -1 )
        return result;
      ZwClose(*v1);
      *v1 = 0LL;
      ApcRoutine[75] = 1;
    }
    v10 = v2++;
    if ( v10 > 0 )
    {
      Interval.QuadPart = -1000000 * v7;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    v5 -= Interval.QuadPart;
    result = 800;
  }
  while ( v5 < 0 );
  return result;
}
