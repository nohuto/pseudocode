/*
 * XREFs of ?_FindShellHandwritingDelegationQMsgFromMsg@@YAHQEAUtagTHREADINFO@@QEAUtagMSG@@PEAPEAUtagQMSG@@@Z
 * Callers:
 *     ?_HandleShellHandwritingDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qDqq
 */

__int64 __fastcall _FindShellHandwritingDelegationQMsgFromMsg(
        struct tagTHREADINFO *const a1,
        struct tagMSG *const a2,
        struct tagQMSG **a3)
{
  const signed __int32 *v3; // r9
  char v4; // cl
  int v6; // [rsp+20h] [rbp-48h]
  int v7; // [rsp+28h] [rbp-40h]
  int v8; // [rsp+30h] [rbp-38h]
  int v9; // [rsp+38h] [rbp-30h]

  v3 = *(const signed __int32 **)(*((_QWORD *)a1 + 55) + 24LL);
  if ( v3 )
  {
    while ( v3[4] != (unsigned __int64)(unsigned int)a2->hwnd
         || v3[6] != a2->message
         || *((_QWORD *)v3 + 4) != a2->wParam
         || *((_QWORD *)v3 + 8) != a2->lParam
         || v3[12] != a2->time
         || v3[13] != a2->pt.x
         || v3[14] != a2->pt.y )
    {
      if ( !_bittest(v3 + 25, 8u) )
      {
        v3 = *(const signed __int32 **)v3;
        if ( v3 )
        {
          continue;
        }
      }
      goto LABEL_11;
    }
    if ( !_bittest(v3 + 25, 8u) )
    {
      v3 = *(const signed __int32 **)v3;
    }
    *a3 = (struct tagQMSG *)v3;
    return 1LL;
  }
  else
  {
LABEL_11:
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qDqq(
        WPP_GLOBAL_Control->Logger,
        v4,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)WPP_GLOBAL_Control,
        v6,
        v7,
        v8,
        v9);
    }
    return 0LL;
  }
}
