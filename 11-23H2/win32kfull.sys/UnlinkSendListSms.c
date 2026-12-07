/*
 * XREFs of UnlinkSendListSms
 * Callers:
 *     ?SenderDied@@YAXPEAUtagSMS@@@Z
 *     SuspendThreadQueue
 *     xxxReceiveMessage
 *     xxxReceiverDied
 * Callees:
 *     _FreeGestureInfo
 *     _FreeTouchInputInfo
 */

__int64 __fastcall UnlinkSendListSms(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  void *v8; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax

  v4 = *(_DWORD *)(a1 + 104);
  if ( v4 == 576 )
  {
    FreeTouchInputInfo(*(_QWORD *)(a1 + 96), 0LL);
  }
  else if ( v4 == 281 )
  {
    FreeGestureInfo(*(_QWORD *)(a1 + 96), 0LL);
  }
  if ( (*(_DWORD *)(a1 + 84) & 0x200) == 0 )
  {
    v5 = *(unsigned int *)(a1 + 104);
    if ( (unsigned int)(v5 - 577) <= 3 )
    {
LABEL_21:
      v10 = *(_QWORD *)(a1 + 96);
      v11 = SGDGetUserSessionState(v5, a2, a3);
      CTouchProcessor::UnreferenceMsgDataExternal(*(_QWORD *)(v11 + 3432), v10, 6LL, a1);
      goto LABEL_8;
    }
    if ( (unsigned int)v5 >= 0x245 )
    {
      if ( (unsigned int)v5 <= 0x257 && (_DWORD)v5 != 589 && (_DWORD)v5 != 595 )
      {
        goto LABEL_21;
      }
    }
    else if ( (_DWORD)v5 == 528 && *(_WORD *)(a1 + 88) == 582 )
    {
      goto LABEL_21;
    }
  }
LABEL_8:
  v6 = *(_QWORD *)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v7 = *(_QWORD **)(a1 + 8), *v7 != a1) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  HMAssignmentUnlock(a1 + 112);
  v8 = *(void **)(a1 + 120);
  if ( v8 )
  {
    Win32FreePool(v8);
  }
  return Win32FreeToPagedLookasideList((__int64)SMSLookaside, a1);
}
