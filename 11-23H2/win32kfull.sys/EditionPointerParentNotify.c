/*
 * XREFs of EditionPointerParentNotify
 * Callers:
 *     <none>
 * Callees:
 *     _GetDesktopWindow
 *     ThreadLockExchange
 *     xxxSendPointerMessageWorker
 */

__int64 __fastcall EditionPointerParentNotify(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  _QWORD v14[5]; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 80);
  v14[2] = 0LL;
  result = GetDesktopWindow(v3);
  if ( v3 != result )
  {
    result = *(_QWORD *)(v3 + 40);
    if ( (*(_BYTE *)(result + 24) & 4) == 0 )
    {
      v9 = gptiCurrent;
      v14[0] = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = v14;
      v14[1] = 0LL;
      do
      {
        LOBYTE(v9) = *(_BYTE *)(*(_QWORD *)(v3 + 40) + 31LL) & 0xC0;
        if ( (_BYTE)v9 != 64 )
        {
          break;
        }
        v3 = *(_QWORD *)(v3 + 104);
        ThreadLockExchange(v3, (__int64)v14);
        xxxSendPointerMessageWorker(v3, 528LL, a3, 0LL, 0LL, 177);
        v13 = SGDGetUserSessionState(v11, v10, v12);
      }
      while ( !(unsigned int)CTouchProcessor::BreakEditionParentNotifyLoop(*(_QWORD *)(v13 + 3432), a2) );
      return ThreadUnlock1(v9, v7, v8);
    }
  }
  return result;
}
