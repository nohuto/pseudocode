/*
 * XREFs of ?UpdateTouchEdgeGestureType@TouchEdgeGestureProcessor@@AEAAXW4InputGestureSourceType@Input@Internal@UI@Windows@winrt@@@Z
 * Callers:
 *     ?InputGestureOperationStarted@TouchEdgeGestureProcessor@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@@Z
 * Callees:
 *     ?IsBottomGesture@TouchEdgeGestureProcessor@@AEBA_NAEBUPoint@Foundation@Windows@winrt@@@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

void __fastcall TouchEdgeGestureProcessor::UpdateTouchEdgeGestureType(__int64 a1, int a2)
{
  int v2; // edx
  int v3; // edx

  if ( a2 )
  {
    v2 = a2 - 1;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        if ( v3 == 1 )
        {
          *(_DWORD *)(a1 + 88) = TouchEdgeGestureProcessor::IsBottomGesture(
                                   (TouchEdgeGestureProcessor *)a1,
                                   (const struct winrt::Windows::Foundation::Point *)(a1 + 96))
                               ? 2
                               : 16;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredNoArgs();
        }
      }
      else
      {
        *(_DWORD *)(a1 + 88) = 8;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 88) = 1;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 88) = 4;
  }
}
