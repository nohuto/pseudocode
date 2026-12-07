/*
 * XREFs of HandleAsyncResizeComplete
 * Callers:
 *     NtUserLayoutCompleted
 * Callees:
 *     FindTimer
 */

__int64 __fastcall HandleAsyncResizeComplete(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rbx

  result = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD *)(result + 680);
  if ( v2 && *(_QWORD *)(v2 + 16) == a1 )
  {
    FindTimer(a1, 65522LL, 2u, 1, 0LL);
    result = *(_DWORD *)(v2 + 200) & 0x40080000;
    if ( (_DWORD)result == 1074266112 )
    {
      *(_DWORD *)(v2 + 200) &= ~0x40000000u;
      return GenerateMouseMove(0LL);
    }
  }
  return result;
}
