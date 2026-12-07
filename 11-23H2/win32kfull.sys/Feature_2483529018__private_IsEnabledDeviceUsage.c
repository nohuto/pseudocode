/*
 * XREFs of Feature_2483529018__private_IsEnabledDeviceUsage
 * Callers:
 *     ?xxxReplaceMouseCursorsWithPenCursors@Feedback@@YAXXZ
 *     ?xxxUpdateSystemCursorFromRegistry@@YAXPEAU_UNICODE_STRING@@HW4InputTracing_SetSystemCursorReason@@@Z
 *     xxxUpdateSystemIconsFromRegistry
 * Callees:
 *     Feature_2483529018__private_IsEnabledFallback
 */

__int64 Feature_2483529018__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2483529018__private_featureState & 0x10) != 0 )
  {
    return Feature_2483529018__private_featureState & 1;
  }
  else
  {
    return Feature_2483529018__private_IsEnabledFallback((unsigned int)Feature_2483529018__private_featureState, 3);
  }
}
