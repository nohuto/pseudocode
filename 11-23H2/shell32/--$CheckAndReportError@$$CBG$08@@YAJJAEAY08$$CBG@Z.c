/*
 * XREFs of ??$CheckAndReportError@$$CBG$08@@YAJJAEAY08$$CBG@Z @ 0x180352158
 * Callers:
 *     ?Unadvise@CDelegatingTransfer@@UEAAJK@Z @ 0x180353E80 (-Unadvise@CDelegatingTransfer@@UEAAJK@Z.c)
 *     ?GetPropertyValue@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1804DAB30 (-GetPropertyValue@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckAndReportError<unsigned short const,9>(__int64 a1, __int64 a2)
{
  RoOriginateErrorW(2147942487LL, 8LL, a2);
  return 2147942487LL;
}
