/*
 * XREFs of ?xxxSendClipboardMessage@@YAXPEAUtagWINDOWSTATION@@I@Z
 * Callers:
 *     ?xxxDisownClipboard@@YAXPEAUtagWND@@@Z
 *     xxxEmptyClipboard
 * Callees:
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     xxxSendNotifyMessage
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxSendClipboardMessage(struct tagWINDOWSTATION *a1, int a2)
{
  ULONG_PTR v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdi
  __int128 v9; // [rsp+50h] [rbp-38h] BYREF
  __int64 v10; // [rsp+60h] [rbp-28h]
  __int128 v11; // [rsp+68h] [rbp-20h] BYREF
  __int64 v12; // [rsp+78h] [rbp-10h]
  __int64 v13; // [rsp+90h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 14);
  v13 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( v2 )
  {
    ThreadLockAlways(v2, (__int64)&v11);
    if ( a2 == 775 )
    {
      if ( !xxxSendTransformableMessageTimeout(v2, 2, 5000, (__int64)&v13, 1, 0) )
      {
        xxxSendNotifyMessage(v2, 775LL, 0LL, 0LL, 1);
      }
    }
    else
    {
      v7 = PsChargeProcessWakeCounter(**(_QWORD **)(*(_QWORD *)(v2 + 16) + 432LL), 0LL, 2LL, 0LL);
      v8 = v7;
      if ( v7 )
      {
        PushW32ThreadLock(v7, &v9, (__int64)ReleaseWakeReference);
      }
      xxxSendTransformableMessageTimeout(v2, 64, 0, (__int64)&v13, 1, 0);
      if ( v8 )
      {
        PopAndFreeAlwaysW32ThreadLock((__int64)&v9);
      }
    }
    ThreadUnlock1(v5, v4, v6);
  }
}
