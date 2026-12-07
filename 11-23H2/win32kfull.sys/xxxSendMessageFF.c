/*
 * XREFs of xxxSendMessageFF
 * Callers:
 *     <none>
 * Callees:
 *     xxxSendMessageEx
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxSendMessageFF(__int64 a1, unsigned int a2, __int64 a3, __int128 *a4, ULONG64 a5)
{
  if ( a5 )
  {
    return xxxSendMessageEx((unsigned __int64 *)0xFFFFFFFFFFFFFFFFLL, a2, a3, a4, a5);
  }
  else
  {
    return xxxSendTransformableMessageTimeout((unsigned __int64 *)0xFFFFFFFFFFFFFFFFLL, a2, a3, a4, 0, 0, 0LL, 0, 1);
  }
}
