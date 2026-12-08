/*
 * XREFs of ObDereferenceObjectExWithTag
 * Callers:
 *     ExpSetTimerObject
 *     ExTimerRundown
 *     IopDropIrp
 *     NtCancelTimer
 *     ObDereferenceObjectEx
 *     ObpCreateHandle
 * Callees:
 *     KeBugCheckEx
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 */

__int64 __fastcall ObDereferenceObjectExWithTag(ULONG_PTR BugCheckParameter2, int a2)
{
  int v2; // r8d
  signed __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 BugCheckParameter4; // rbx

  v3 = BugCheckParameter2 - 48;
  v4 = a2;
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((_SINGLE_LIST_ENTRY *)(BugCheckParameter2 - 48), 0, a2, v2);
  }
  BugCheckParameter4 = _InterlockedExchangeAdd64((volatile signed __int64 *)v3, -(int)v4) - v4;
  if ( BugCheckParameter4 <= 0 )
  {
    if ( *(_QWORD *)(v3 + 8) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v3 + 24) ^ (unsigned __int64)BYTE1(v3)],
        BugCheckParameter2,
        6uLL,
        *(_QWORD *)(v3 + 8));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 5uLL, BugCheckParameter4);
    }
    ObpDeferObjectDeletion(v3);
  }
  return BugCheckParameter4;
}
