/*
 * XREFs of ?RequestConflictData@CConflictDialogData@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z
 *     WPP_SF_Dd
 */

__int64 __fastcall CConflictDialogData::RequestConflictData(CConflictDialogData *this, int a2)
{
  int v3; // ebx
  int v5; // [rsp+20h] [rbp-18h]

  if ( *((_BYTE *)this + 44) )
  {
    v3 = CConflictDialogData::_ScheduleWorkItem((__int64)this, 0, a2);
    if ( v3 >= 0 )
    {
      return (unsigned int)v3;
    }
  }
  else
  {
    v3 = -2147483634;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
  {
    v5 = v3;
    WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0x62u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, a2, v5);
  }
  return (unsigned int)v3;
}
