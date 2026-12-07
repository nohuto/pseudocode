/*
 * XREFs of _EnableIAMThreadAccess
 * Callers:
 *     NtUserEnableIAMAccess
 * Callees:
 *     ?FindIAMThread@@YAPEAUtagIAM_THREAD@@QEBUtagTHREADINFO@@@Z
 */

__int64 __fastcall EnableIAMThreadAccess(const struct tagTHREADINFO *a1, int a2)
{
  unsigned int v2; // ebx
  struct tagIAM_THREAD *v4; // rax
  __int64 v5; // rdx
  struct tagIAM_THREAD **v6; // rcx
  _LIST_ENTRY *IAMThread; // r8
  _LIST_ENTRY *Flink; // rax

  v2 = 0;
  if ( a2 )
  {
    IAMThread = (_LIST_ENTRY *)FindIAMThread(a1);
    if ( !IAMThread )
    {
      IAMThread = (_LIST_ENTRY *)Win32AllocPoolZInit(32LL, 1869443925LL);
      if ( !IAMThread )
      {
        return v2;
      }
      Flink = gIAMThreadList.Flink;
      if ( gIAMThreadList.Flink->Blink != &gIAMThreadList )
      {
        goto FatalListEntryError_5;
      }
      IAMThread->Flink = gIAMThreadList.Flink;
      IAMThread->Blink = &gIAMThreadList;
      Flink->Blink = IAMThread;
      gIAMThreadList.Flink = IAMThread;
      IAMThread[1].Flink = (_LIST_ENTRY *)a1;
    }
    IAMThread[1].Blink = (_LIST_ENTRY *)*((_QWORD *)a1 + 58);
    return 1;
  }
  v4 = FindIAMThread(a1);
  if ( v4 )
  {
    v5 = *(_QWORD *)v4;
    if ( *(struct tagIAM_THREAD **)(*(_QWORD *)v4 + 8LL) == v4 )
    {
      v6 = (struct tagIAM_THREAD **)*((_QWORD *)v4 + 1);
      if ( *v6 == v4 )
      {
        *v6 = (struct tagIAM_THREAD *)v5;
        *(_QWORD *)(v5 + 8) = v6;
        Win32FreePool(v4);
        return 1;
      }
    }
FatalListEntryError_5:
    __fastfail(3u);
  }
  return v2;
}
