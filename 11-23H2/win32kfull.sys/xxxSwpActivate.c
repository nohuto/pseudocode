/*
 * XREFs of ?xxxSwpActivate@@YAHPEAUtagWND@@@Z
 * Callers:
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ?xxxActivateWindow@@YA_NPEAUtagWND@@@Z
 *     SetOrClrWF
 *     xxxSendMessage
 */

__int64 __fastcall xxxSwpActivate(struct tagWND *a1)
{
  struct tagWND *v2; // rdx
  struct tagWND *v3; // rdx

  if ( !a1 )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
  {
    xxxSendMessage(a1, 34LL, 0LL);
    return 0LL;
  }
  if ( *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL) == a1 || !xxxActivateWindow(a1) )
  {
    return 0LL;
  }
  v2 = *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL);
  if ( v2 )
  {
    SetOrClrWF(1, v2, 0x101u, 1);
  }
  v3 = *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 136LL);
  if ( v3 )
  {
    SetOrClrWF(1, v3, 0x101u, 1);
  }
  return 1LL;
}
