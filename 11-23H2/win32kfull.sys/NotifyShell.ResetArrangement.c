/*
 * XREFs of ?ResetArrangement@NotifyShell@@YAXPEBUMOVESIZEDATA@@W4ShellNotificationWindowKind@@@Z
 * Callers:
 *     ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 * Callees:
 *     _anonymous_namespace_::NotifyShellSimplePayload
 *     WPP_RECORDER_AND_TRACE_SF_dds
 */

bool __fastcall NotifyShell::ResetArrangement(__int64 a1, int a2)
{
  char v4; // dl
  const char *v5; // rax
  int v7; // [rsp+20h] [rbp-48h]
  int v8; // [rsp+28h] [rbp-40h]
  int v9; // [rsp+38h] [rbp-30h]

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v4 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v5 = "global";
    if ( a2 )
    {
      v5 = "custom";
    }
    WPP_RECORDER_AND_TRACE_SF_dds(
      WPP_GLOBAL_Control->Logger,
      v4,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      20LL,
      v7,
      v8,
      0x14u,
      v9,
      *(_DWORD *)(a1 + 268),
      *(_DWORD *)(a1 + 272),
      v5);
  }
  return anonymous_namespace_::NotifyShellSimplePayload(
           **(_QWORD **)(a1 + 16),
           3,
           0LL,
           *(unsigned __int16 *)(a1 + 268) | (*(unsigned __int16 *)(a1 + 272) << 16),
           a2);
}
