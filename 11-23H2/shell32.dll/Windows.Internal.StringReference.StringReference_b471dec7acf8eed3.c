/*
 * XREFs of ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z
 * Callers:
 *     ?_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z
 *     ?_GetImageForItemAsPropertyValue@CObservableItem@@AEAAJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPEAPEAUIInspectable@@@Z
 *     ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z
 *     ?RuntimeClassInitialize@CLauncherOptions@@QEAAJUPoint@Foundation@Windows@@AEBUtagRECT@@@Z
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[33])
{
  if ( WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, (HSTRING_HEADER *)(string + 1), string) < 0 )
  {
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  return string;
}
