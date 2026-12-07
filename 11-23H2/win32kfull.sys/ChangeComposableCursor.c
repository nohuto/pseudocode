/*
 * XREFs of ChangeComposableCursor
 * Callers:
 *     ?EnableDwmSwCursorMoveSize@@YAXPEAH@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     MagContextThreadCallout
 *     MagpDestroyLensContext
 *     MagSetLensContextInformation
 *     NtUserEnableSoftwareCursorForScreenCapture
 *     xxxCancelTrackingForThread
 *     xxxDwmStopRedirection
 * Callees:
 *     SetPointer
 */

char __fastcall ChangeComposableCursor(CursorApiRouter *a1)
{
  char result; // al
  int v2; // ebx

  result = gSoftwareCursorCount;
  v2 = gSoftwareCursorCount + ((_DWORD)a1 != 0 ? 1 : -1);
  if ( gSoftwareCursorCount )
  {
    if ( gSoftwareCursorCount == 1 && !(_DWORD)a1 )
    {
      SetPointer(a1);
      gbForceSoftwareCursor = 0;
      goto LABEL_7;
    }
  }
  else if ( (_DWORD)a1 )
  {
    SetPointer(0LL);
    gbForceSoftwareCursor = 1;
LABEL_7:
    result = SetPointer((CursorApiRouter *)1);
  }
  gSoftwareCursorCount = v2;
  return result;
}
