/*
 * XREFs of ?xxxInternalUpdateWindow@@YAXPEAUtagWND@@K@Z
 * Callers:
 *     ?xxxShowSwitchWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxUpdateThreadsWindows@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAUHRGN__@@@Z
 *     NtUserUpdateWindow
 *     xxxDragObject
 *     xxxInternalInvalidate
 *     xxxMNInvertItem
 *     xxxMNOpenHierarchy
 *     xxxPrintWindow
 * Callees:
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 */

void __fastcall xxxInternalUpdateWindow(struct tagWND *a1, __int64 a2, _QWORD *i)
{
  __int64 v3; // rax

  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 24LL) & 0x20) != 0 )
  {
    for ( i = (_QWORD *)*((_QWORD *)a1 + 11); i; i = (_QWORD *)i[11] )
    {
      if ( i[2] == *((_QWORD *)a1 + 2) )
      {
        v3 = i[5];
        if ( *(_QWORD *)(v3 + 136) || (*(_BYTE *)(v3 + 17) & 0x10) != 0 )
        {
          return;
        }
      }
    }
  }
  xxxUpdateWindow2(a1, a2, (__int64)i);
}
