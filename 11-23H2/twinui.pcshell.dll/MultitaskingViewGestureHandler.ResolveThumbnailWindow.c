/*
 * XREFs of ?ResolveThumbnailWindow@MultitaskingViewGestureHandler@@AEAAJW4GestureAction@MultitaskingViewGestureHandlerHelpers@@@Z
 * Callers:
 *     ?ProcessTouchGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@@Z
 * Callees:
 *     ?AnimationComplete@MultitaskingViewGestureHandler@@AEAAXW4AnimationType@CAppThumbnailWindow@@@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 __fastcall MultitaskingViewGestureHandler::ResolveThumbnailWindow(__int64 a1, int a2, __int64 a3, int *a4)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx

  if ( !a2 )
  {
    goto LABEL_14;
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    v11 = 2;
    goto LABEL_15;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    return 0LL;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v11 = 3;
    goto LABEL_15;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
LABEL_14:
    v11 = 0;
    goto LABEL_15;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
LABEL_11:
    v11 = 1;
LABEL_15:
    MultitaskingViewGestureHandler::AnimationComplete(a1, v11, a3, a4);
    return 0LL;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
        return 0LL;
      }
      goto LABEL_11;
    }
  }
  return 0LL;
}
