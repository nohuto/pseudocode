/*
 * XREFs of IsCharAlphaW @ 0x1800F9C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsCharAlphaW(WCHAR ch)
{
  return (*(_WORD *)(qword_1803AFCC0
                   + 6LL
                   * *(unsigned __int8 *)((ch & 0xF)
                                        + qword_1803AFCC8
                                        + *(unsigned __int16 *)(qword_1803AFCC8
                                                              + 2
                                                              * (((unsigned __int64)(unsigned __int8)ch >> 4)
                                                               + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCC8 + 2 * ((unsigned __int64)ch >> 8)) >> 1))))) & 0x100) != 0
      && (*(_BYTE *)(qword_1803AFCC0
                   + 6LL
                   * *(unsigned __int8 *)((ch & 0xF)
                                        + qword_1803AFCC8
                                        + *(unsigned __int16 *)(qword_1803AFCC8
                                                              + 2
                                                              * (((unsigned __int64)(unsigned __int8)ch >> 4)
                                                               + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCC8 + 2 * ((unsigned __int64)ch >> 8)) >> 1))))
                   + 4) & 0x30) == 0;
}
