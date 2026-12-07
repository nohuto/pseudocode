/*
 * XREFs of _anonymous_namespace_::HasLegacyForegroundActivateRight
 * Callers:
 *     _anonymous_namespace_::CheckAllowForeground
 * Callees:
 *     ??0CAutoPushLockSh@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

char __fastcall anonymous_namespace_::HasLegacyForegroundActivateRight(__int64 a1)
{
  __int64 ProcessInheritedFromUniqueProcessId; // rax
  char v3; // bl
  _QWORD *v4; // rcx
  unsigned int v5; // edx
  char v6; // di
  char v7; // dl
  PULONG_PTR PushLock; // [rsp+68h] [rbp+10h] BYREF

  CAutoPushLockSh::CAutoPushLockSh((CAutoPushLockSh *)&PushLock, (struct _EX_PUSH_LOCK *)&qword_1C0365628);
  ProcessInheritedFromUniqueProcessId = PsGetProcessInheritedFromUniqueProcessId(a1);
  v3 = 0;
  v4 = qword_1C03641F0;
  v5 = 0;
  v6 = 1;
  while ( *v4 != ProcessInheritedFromUniqueProcessId )
  {
    ++v5;
    v4 += 3;
    if ( v5 >= 5 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v6 = 0;
      }
      if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v6,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          4u,
          2u,
          0xBu,
          (GUID *)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
          ProcessInheritedFromUniqueProcessId);
      }
      goto LABEL_17;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v7,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      2u,
      0xAu,
      (GUID *)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
      ProcessInheritedFromUniqueProcessId);
  }
  v3 = 1;
LABEL_17:
  ExReleasePushLockSharedEx(PushLock, 0);
  KeLeaveCriticalRegion();
  return v3;
}
