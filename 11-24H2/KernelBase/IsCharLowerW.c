/*
 * XREFs of IsCharLowerW @ 0x1800FD0D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsCharLowerW(WCHAR ch)
{
  return (*(unsigned __int16 *)(qword_1803AFCC0
                              + 6LL
                              * *(unsigned __int8 *)((ch & 0xF)
                                                   + qword_1803AFCC8
                                                   + *(unsigned __int16 *)(qword_1803AFCC8
                                                                         + 2
                                                                         * (((unsigned __int64)(unsigned __int8)ch >> 4)
                                                                          + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCC8 + 2 * ((unsigned __int64)ch >> 8)) >> 1))))) >> 1) & 1;
}
