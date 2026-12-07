/*
 * XREFs of UserIsWindowWithNoRedirectionBitmap
 * Callers:
 *     GreGetDxSharedSurface
 *     GreTransferDwmStateToSpriteState
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall UserIsWindowWithNoRedirectionBitmap(int a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rax

  v1 = 0;
  v2 = HMValidateHandleNoSecure(a1, 1);
  if ( v2 )
  {
    return (*(_BYTE *)(*(_QWORD *)(v2 + 40) + 26LL) & 0x20) != 0;
  }
  return v1;
}
