/*
 * XREFs of _anonymous_namespace_::OnForegroundWindowChanged
 * Callers:
 *     ?ResetForegroundQueue@@YAXW4SetFgQueueOption@@@Z
 *     ?SetNewForegroundQueue2@@YAXPEAUtagQ@@W4SetFgQueueOption@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

void __fastcall anonymous_namespace_::OnForegroundWindowChanged(
        GroupedProcessForegroundBoost *a1,
        const struct tagWND *a2)
{
  const struct tagWND *v2; // rbx
  __int64 v4; // r8
  __int64 v5; // rax

  v2 = a2;
  LOBYTE(a2) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
  if ( (_BYTE)a2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    if ( v2 )
    {
      v4 = *(_QWORD *)v2;
    }
    else
    {
      v4 = 0LL;
    }
    if ( a1 )
    {
      v5 = *(_QWORD *)a1;
    }
    else
    {
      v5 = 0LL;
    }
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      (char)a2,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      2u,
      0xDu,
      (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
      v5,
      v4);
  }
  if ( a1 )
  {
    GroupedProcessForegroundBoost::ApplyDeBoost(a1, a2);
  }
  if ( v2 )
  {
    GroupedProcessForegroundBoost::ApplyBoost((__int64)v2);
  }
}
