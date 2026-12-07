/*
 * XREFs of ??0EngModeState@@QEAA@XZ
 * Callers:
 *     EngCombineRgn
 *     EngCopyRgn
 *     EngCreateRectRgn
 *     EngDeleteRgn
 *     EngEqualRgn
 *     EngGetRgnBox
 *     EngGetRgnData
 *     EngIntersectRgn
 *     EngOffsetRgn
 *     EngRectInRgn
 *     EngSetRectRgn
 *     EngSubtractRgn
 *     EngUnionRgn
 *     EngXorRgn
 * Callees:
 *     IsThreadCrossSessionAttached
 */

EngModeState *__fastcall EngModeState::EngModeState(EngModeState *this)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v3; // rbx
  __int64 *ThreadWin32Thread; // rax

  *(_QWORD *)this = 0LL;
  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  if ( !IsThreadCrossSessionAttached() )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v3 = *ThreadWin32Thread;
    }
  }
  *(_QWORD *)this = v3;
  if ( v3 )
  {
    *(_DWORD *)(v3 + 328) |= 0x10u;
  }
  return this;
}
