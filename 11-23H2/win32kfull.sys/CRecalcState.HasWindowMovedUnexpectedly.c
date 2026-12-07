/*
 * XREFs of ?HasWindowMovedUnexpectedly@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 * Callers:
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@PEAVCRecalcContext@@@Z
 * Callees:
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_dddddddddddd
 */

char __fastcall CRecalcState::HasWindowMovedUnexpectedly(CRecalcState *this, const struct tagWND *a2)
{
  __int64 v2; // rdx
  char v4; // dl
  int v5; // [rsp+20h] [rbp-C8h]
  int v6; // [rsp+28h] [rbp-C0h]
  int v7; // [rsp+30h] [rbp-B8h]
  int v8; // [rsp+38h] [rbp-B0h]
  __int128 v9; // [rsp+A8h] [rbp-40h]

  v9 = *(_OWORD *)(*((_QWORD *)a2 + 5) + 88LL);
  if ( *((_BYTE *)this + 60) )
  {
    return 0;
  }
  v2 = v9 - *(_QWORD *)((char *)this + 28);
  if ( !v2 )
  {
    v2 = *((_QWORD *)&v9 + 1) - *(_QWORD *)((char *)this + 36);
  }
  if ( !v2 )
  {
    return 0;
  }
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dddddddddddd(
      WPP_GLOBAL_Control->Logger,
      v4,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      (unsigned int)(HIDWORD(v9) - DWORD1(v9)),
      v5,
      v6,
      v7,
      v8);
  }
  return 1;
}
