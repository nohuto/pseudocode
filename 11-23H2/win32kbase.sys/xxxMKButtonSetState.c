/*
 * XREFs of ?xxxMKButtonSetState@@YAHG@Z
 * Callers:
 *     ?xxxMKButtonClick@@YAHG@Z
 *     ?xxxMKToggleMouseKeys@@YAHG@Z
 * Callees:
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 *     MouseButtonAction
 */

__int64 __fastcall xxxMKButtonSetState(__int16 a1)
{
  unsigned int v1; // edi
  __int16 v2; // bx

  v1 = a1 != 0;
  if ( a1 )
  {
    v2 = gwMKButtonState & ~gwMKCurrentButton;
  }
  else
  {
    v2 = gwMKButtonState | gwMKCurrentButton;
  }
  if ( (((unsigned __int8)gwMKButtonState ^ (unsigned __int8)v2) & 1) != 0 )
  {
    MouseButtonAction(1LL, v1);
  }
  if ( (((unsigned __int8)gwMKButtonState ^ (unsigned __int8)v2) & 2) != 0 )
  {
    MouseButtonAction(2LL, v1);
  }
  gwMKButtonState = v2;
  ApiSetEditionPostAccessibilitySettingChangedEvent(3u);
  return 0LL;
}
