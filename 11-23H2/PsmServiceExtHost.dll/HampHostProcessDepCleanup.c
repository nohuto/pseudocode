/*
 * XREFs of ?HampHostProcessDepCleanup@@YAXPEAU_HAM_HOST_PROCESS_DEPENDENCY@@@Z
 * Callers:
 *     ?HampHostDepCleanup@@YAXPEAU_HAM_HOST_DEPENDENCY@@@Z
 * Callees:
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 */

void __fastcall HampHostProcessDepCleanup(struct _HAM_HOST_PROCESS_DEPENDENCY *a1)
{
  _TP_WAIT *v2; // rcx
  _TP_WAIT *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rdi
  bool v7; // zf
  __int64 v8; // rbx

  v2 = (_TP_WAIT *)*((_QWORD *)a1 + 10);
  if ( v2 )
  {
    TpReleaseWait(v2);
  }
  v3 = (_TP_WAIT *)*((_QWORD *)a1 + 11);
  if ( v3 )
  {
    TpReleaseWait(v3);
  }
  v4 = (void *)*((_QWORD *)a1 + 8);
  if ( v4 )
  {
    NtClose(v4);
  }
  v5 = (void *)*((_QWORD *)a1 + 9);
  if ( v5 )
  {
    NtClose(v5);
  }
  v6 = *((_QWORD *)a1 + 6);
  if ( v6 )
  {
    RmpAcquireGlobalLock();
    v7 = (*(_QWORD *)(v6 + 600))-- == 1LL;
    if ( v7 )
    {
      RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)(v6 - 64));
    }
    RmpReleaseGlobalLock();
  }
  v8 = *((_QWORD *)a1 + 7);
  if ( v8 )
  {
    RmpAcquireGlobalLock();
    v7 = (*(_QWORD *)(v8 + 600))-- == 1LL;
    if ( v7 )
    {
      RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)(v8 - 64));
    }
    RmpReleaseGlobalLock();
  }
}
