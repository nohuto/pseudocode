/*
 * XREFs of ??$?0$0DL@@StringReference@Internal@Windows@@QEAA@AEAY0DL@$$CBG@Z
 * Callers:
 *     ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Windows@@@Z
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[59])
{
  if ( WindowsCreateStringReference(
         L"The string contains an embedded null which is not allowed.",
         0x3Au,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
  {
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  return string;
}
