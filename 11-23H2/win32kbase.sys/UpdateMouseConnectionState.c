/*
 * XREFs of UpdateMouseConnectionState
 * Callers:
 *     UpdateTPCurrentActiveState
 * Callees:
 *     IsMouseDeviceOnIgnoreList
 *     RIMIsRunningOnDesktop
 *     WPP_RECORDER_AND_TRACE_SF_l
 */

__int64 __fastcall UpdateMouseConnectionState(__int64 a1)
{
  int v1; // esi
  unsigned __int64 *v2; // rbx
  __int64 v3; // rcx
  char v4; // bp
  __int64 v5; // rcx
  __int64 i; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-38h]
  int v13; // [rsp+28h] [rbp-30h]
  int v14; // [rsp+30h] [rbp-28h]
  int v15; // [rsp+38h] [rbp-20h]

  v1 = 0;
  v2 = *(unsigned __int64 **)(*(_QWORD *)(SGDGetUserSessionState(a1) + 16840) + 1256LL);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v2, 0);
  v4 = 1;
  v5 = *(_QWORD *)(SGDGetUserSessionState(v3) + 16840);
  for ( i = **(_QWORD **)(v5 + 1264); i; i = *(_QWORD *)(i + 56) )
  {
    if ( !*(_BYTE *)(i + 48)
      && !*(_WORD *)(i + 880)
      && (*(_DWORD *)(i + 184) & 0x400) == 0
      && (!RIMIsRunningOnDesktop(v5) || !IsMouseDeviceOnIgnoreList(i, v7, v8)) )
    {
      v1 = 1;
      break;
    }
  }
  ExReleasePushLockSharedEx(v2, 0);
  KeLeaveCriticalRegion();
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_l(
      WPP_GLOBAL_Control->Logger,
      v4,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      v9,
      v12,
      v13,
      v14,
      v15);
  }
  result = SGDGetUserSessionState(v10);
  *(_DWORD *)(result + 16820) = (16 * v1) | *(_DWORD *)(result + 16820) & 0xFFFFFFEF;
  return result;
}
