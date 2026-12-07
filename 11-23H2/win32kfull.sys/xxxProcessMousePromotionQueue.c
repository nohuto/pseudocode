/*
 * XREFs of ?xxxProcessMousePromotionQueue@@YAXXZ
 * Callers:
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GG@Z
 *     ?xxxPromotePointer@PointerPromotion@@YAHGKK@Z
 *     xxxCleanupThreadPointerInputInfo
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?DequeueMousePromotionEntry@@YAPEAUtagMOUSE_PROMOTION_ENTRY@@AEAUtagMOUSE_PROMOTION_QUEUE@@@Z
 *     ?xxxSendMousePromotion@@YAXAEBUtagMOUSE_PROMOTION_ENTRY@@H@Z
 *     PushW32ThreadLock
 *     W32GetThreadWin32Thread
 *     xxxWaitForDITMouseInjectionFlush
 */

void __fastcall xxxProcessMousePromotionQueue(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagMOUSE_PROMOTION_QUEUE *v9; // rsi
  __int64 v10; // r8
  __int64 v11; // rax
  struct tagMOUSE_PROMOTION_ENTRY *i; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  bool v19; // bl
  int v20; // ebx
  __int64 ThreadWin32Thread; // rax
  __int64 v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int128 v26; // [rsp+20h] [rbp-28h] BYREF
  __int64 v27; // [rsp+30h] [rbp-18h]

  v26 = 0LL;
  v27 = 0LL;
  v3 = 0;
  if ( !*(_QWORD *)(SGDGetUserSessionState(a1, a2, a3) + 16320) )
  {
    v9 = (struct tagMOUSE_PROMOTION_QUEUE *)(SGDGetUserSessionState(v5, v4, v6) + 16192);
    if ( *(_QWORD *)v9 )
    {
      v11 = SGDGetUserSessionState(v8, v7, v10);
      *(_DWORD *)(v11 + 16328) &= ~1u;
      *(_QWORD *)(v11 + 16320) = gptiCurrent;
      for ( i = DequeueMousePromotionEntry(v9); ; i = DequeueMousePromotionEntry(v9) )
      {
        v22 = (__int64)i;
        if ( !i )
        {
          break;
        }
        v19 = (unsigned __int8)HasCapture()
           && !(unsigned int)CheckIntegrityAccessToCapture(
                               *(_QWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 896LL),
                               gptiCurrent);
        if ( *(_DWORD *)(SGDGetUserSessionState(v17, v16, v18) + 15984) || (*(_DWORD *)(v22 + 44) & 0x20) != 0 && v19 )
        {
          v20 = 1;
          v3 = 1;
        }
        else
        {
          v20 = 0;
        }
        PushW32ThreadLock(v22, &v26, (__int64)SpbApcRundown);
        UserSessionSwitchLeaveCrit();
        xxxSendMousePromotion((const struct tagMOUSE_PROMOTION_ENTRY *)v22, v20);
        EnterCrit(1LL, 0LL);
        ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
        *(_QWORD *)(ThreadWin32Thread + 16) = v26;
        Win32FreePool((void *)v22);
      }
      if ( *(_DWORD *)(SGDGetUserSessionState(v14, v13, v15) + 15984) )
      {
        if ( !(unsigned __int8)IsInputThread(v24, v23, v25) )
        {
          xxxWaitForDITMouseInjectionFlush();
LABEL_20:
          *(_QWORD *)(SGDGetUserSessionState(v24, v23, v25) + 16320) = 0LL;
          return;
        }
      }
      else if ( v3 )
      {
        goto LABEL_20;
      }
      UserSessionSwitchLeaveCrit();
      ProcessMouseEvent();
      EnterCrit(1LL, 0LL);
      goto LABEL_20;
    }
  }
}
