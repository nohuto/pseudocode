/*
 * XREFs of ?xxxSendPostedMessage@@YAXAEBUtagMSG@@PEAU1@@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     xxxSendMessage
 */

void __fastcall xxxSendPostedMessage(const struct tagMSG *a1, struct tagMSG *a2)
{
  unsigned __int64 *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  *a2 = *a1;
  v4 = (unsigned __int64 *)ValidateHwnd((__int64)a1->hwnd);
  if ( v4 )
  {
    v8 = 0LL;
    v9 = 0LL;
    ThreadLock((__int64)v4, (__int64)&v8);
    xxxSendMessage(v4, a1->message, a1->wParam, (__int128 *)a1->lParam);
    ThreadUnlock1(v6, v5, v7);
    a2->wParam |= 0x80000000uLL;
  }
}
