/*
 * XREFs of NtUserDestroyDCompositionHwndTarget
 * Callers:
 *     NtUserCreateDCompositionHwndTarget
 * Callees:
 *     ?DetachWindowCompositionTarget@@YAJPEAUHWND__@@K@Z
 *     UserSetLastStatus
 */

unsigned __int64 __fastcall NtUserDestroyDCompositionHwndTarget(__int64 a1, unsigned int a2)
{
  NTSTATUS v4; // ebx

  KeEnterCriticalRegion();
  if ( a2 >= 3 )
  {
    v4 = STATUS_INVALID_PARAMETER;
    goto LABEL_4;
  }
  v4 = DetachWindowCompositionTarget(a1, a2);
  if ( v4 < 0 )
  {
LABEL_4:
    UserSetLastStatus(v4, 1);
  }
  KeLeaveCriticalRegion();
  return (unsigned __int64)(unsigned int)~v4 >> 31;
}
