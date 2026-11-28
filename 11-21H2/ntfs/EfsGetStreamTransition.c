/*
 * XREFs of EfsGetStreamTransition @ 0x1C01D2280
 * Callers:
 *     <none>
 * Callees:
 *     EfsGetFileAndStreamTransition @ 0x1C0297218 (EfsGetFileAndStreamTransition.c)
 */

__int64 __fastcall EfsGetStreamTransition(int a1, int a2, const UNICODE_STRING *a3, __int64 a4, __int64 a5)
{
  return EfsGetFileAndStreamTransition(a1, a2, a3, a4, a5);
}
