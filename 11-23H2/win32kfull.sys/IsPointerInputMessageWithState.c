/*
 * XREFs of IsPointerInputMessageWithState
 * Callers:
 *     ?IsPointerQueuedMessageCoalescable@@YAHPEAUtagQ@@PEAUtagQMSG@@KK_KK@Z
 *     _QuerySendMessage
 *     xxxMenuWindowProc
 *     xxxRetrievePointerInputMessage
 * Callees:
 *     IsPointerInputMessage
 */

__int64 __fastcall IsPointerInputMessageWithState(unsigned int a1)
{
  BOOL v1; // eax
  int v2; // ecx
  unsigned int v3; // edx

  v1 = IsPointerInputMessage(a1);
  v3 = 0;
  if ( v1 )
  {
    return v2 != 595;
  }
  return v3;
}
