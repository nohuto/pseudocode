/*
 * XREFs of ?HampUtilActOnThreads@@YAJPEAXKKP6AJ000@Z0@Z
 * Callers:
 *     ?HampHostReportTerminateHang@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_PROCESS_SNAPSHOT@@@Z
 *     ?HampProcessBoostPriority@@YAJPEAXKW4_RM_EXECUTION_SPEED@@@Z
 * Callees:
 *     ?HampSystemWaitForSingleObject@@YAJPEAXK@Z
 *     ?RmpSystemDuplicateHandle@@YAJPEAXKPEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall HampUtilActOnThreads(
        void *a1,
        int a2,
        __int64 a3,
        __int64 (__fastcall *a4)(HANDLE, HANDLE, void *),
        void *a5)
{
  ACCESS_MASK v5; // esi
  NTSTATUS v7; // eax
  HANDLE v8; // rdi
  HANDLE v9; // rdx
  NTSTATUS NextThread; // ebx
  HANDLE ThreadHandle; // [rsp+30h] [rbp-10h] BYREF
  HANDLE ProcessHandle; // [rsp+38h] [rbp-8h] BYREF

  ProcessHandle = 0LL;
  ThreadHandle = 0LL;
  v5 = a2 | 0x100800;
  v7 = RmpSystemDuplicateHandle(a1, 0x400u, &ProcessHandle);
LABEL_8:
  NextThread = v7;
  if ( v7 >= 0 )
  {
    while ( 1 )
    {
      v8 = ThreadHandle;
      v9 = ThreadHandle;
      ThreadHandle = 0LL;
      NextThread = NtGetNextThread(ProcessHandle, v9, v5, 0, 0, &ThreadHandle);
      if ( v8 )
      {
        NtClose(v8);
      }
      if ( NextThread == STATUS_NO_MORE_ENTRIES )
      {
        break;
      }
      if ( NextThread < 0 )
      {
        goto LABEL_11;
      }
      if ( HampSystemWaitForSingleObject(ThreadHandle) )
      {
        v7 = a4(ProcessHandle, ThreadHandle, a5);
        goto LABEL_8;
      }
    }
    NextThread = 0;
  }
LABEL_11:
  if ( ThreadHandle )
  {
    NtClose(ThreadHandle);
  }
  if ( ProcessHandle )
  {
    NtClose(ProcessHandle);
  }
  return (unsigned int)NextThread;
}
