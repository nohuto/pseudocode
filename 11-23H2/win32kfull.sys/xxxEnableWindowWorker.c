/*
 * XREFs of ?xxxEnableWindowWorker@@YAHPEAUtagWND@@H@Z
 * Callers:
 *     NtUserDisableImmersiveOwner
 *     xxxEnableWindow
 * Callees:
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     xxxSendMessage
 *     xxxWindowEvent
 */

__int64 __fastcall xxxEnableWindowWorker(struct tagWND *a1, int a2)
{
  __int64 v3; // rsi
  __int64 v4; // rcx
  unsigned int v5; // edi
  char v6; // bp
  WPP_TRACE_CONTROL_BLOCK *v7; // rdx
  __int64 v8; // r8

  v3 = a2;
  v4 = *((_QWORD *)a1 + 5);
  v5 = 0;
  v6 = *(_BYTE *)(v4 + 31) & 8;
  if ( a2 )
  {
    *(_BYTE *)(v4 + 31) &= ~8u;
    *((_DWORD *)a1 + 80) &= ~0x100u;
  }
  else
  {
    xxxSendMessage(a1, 31LL, 0LL);
    if ( a1 == *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 120LL) )
    {
      xxxSetFocus(0LL, v7, v8);
    }
    *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) |= 8u;
  }
  if ( (v6 == 0) != (_DWORD)v3 )
  {
    xxxWindowEvent(0x800Au, a1, 0, 0, 0);
    xxxSendMessage(a1, 10LL, v3);
  }
  LOBYTE(v5) = v6 != 0;
  return v5;
}
