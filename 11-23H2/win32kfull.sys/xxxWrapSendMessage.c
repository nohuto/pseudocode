/*
 * XREFs of ?xxxWrapSendMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 * Callers:
 *     <none>
 * Callees:
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxWrapSendMessage(struct tagWND *a1, unsigned int a2, __int64 a3, __int128 *a4)
{
  return xxxSendTransformableMessageTimeout((unsigned __int64 *)a1, a2, a3, a4, 0, 0, 0LL, 0, 1);
}
