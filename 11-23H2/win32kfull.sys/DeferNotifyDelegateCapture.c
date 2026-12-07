/*
 * XREFs of ?DeferNotifyDelegateCapture@@YAHPEAUtagTHREADINPUTPOINTERLIST@@GKPEAUtagWND@@@Z
 * Callers:
 *     _DelegateCapturePointers
 * Callees:
 *     ?FindThreadPointerData@@YAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 */

__int64 __fastcall DeferNotifyDelegateCapture(struct _LIST_ENTRY *a1, __int16 a2, int a3, struct tagWND *a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  _LIST_ENTRY *ThreadPointerData; // rbx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  struct tagWND *v15; // rax
  __int64 v16; // rax
  __int64 result; // rax
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF

  ThreadPointerData = FindThreadPointerData(a1, a2);
  if ( !ThreadPointerData )
  {
    return 0LL;
  }
  v18 = 0LL;
  v11 = SGDGetUserSessionState(v8, v7, v10);
  CTouchProcessor::GetPointerCapture(
    *(_QWORD *)(v11 + 3432),
    (__int64)ThreadPointerData[1].Blink,
    0LL,
    (__int64)&v18,
    0LL);
  if ( !v18 )
  {
    return 0LL;
  }
  v15 = *(struct tagWND **)(v18 + 80);
  if ( !v15 )
  {
    return 0LL;
  }
  if ( v15 != a4 )
  {
    return 0LL;
  }
  v16 = SGDGetUserSessionState(v13, v12, v14);
  if ( a3 != (unsigned int)CTouchProcessor::GetPointerDownFrame(
                             *(_QWORD *)(v16 + 3432),
                             (__int64)ThreadPointerData[1].Blink) )
  {
    return 0LL;
  }
  LODWORD(ThreadPointerData[3].Flink) |= 4u;
  result = 1LL;
  HIDWORD(a1[2].Flink) = 1;
  return result;
}
