/*
 * XREFs of wctomb_s
 * Callers:
 *     _output_l
 * Callees:
 *     _wctomb_s_l
 */

errno_t __cdecl wctomb_s(int *SizeConverted, char *MbCh, rsize_t SizeInBytes, wchar_t WCh)
{
  return wctomb_s_l(SizeConverted, MbCh, SizeInBytes, WCh, 0LL);
}
