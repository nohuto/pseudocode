/*
 * XREFs of ?_FindQMsgFromMsg@@YAHQEAUtagTHREADINFO@@QEAUtagMSG@@PEAPEAUtagQMSG@@@Z
 * Callers:
 *     ?_HandleDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall _FindQMsgFromMsg(struct tagTHREADINFO *const a1, struct tagMSG *const a2, struct tagQMSG **a3)
{
  const signed __int32 *v3; // r9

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
    UserSetLastError(87);
    return 0LL;
  }
}
