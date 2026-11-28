/*
 * XREFs of IsCharUpperW @ 0x180104220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsCharUpperW(WCHAR ch)
{
  return *(_WORD *)(qword_1803AFCC0
                  + 6LL
                  * *(unsigned __int8 *)((ch & 0xF)
                                       + qword_1803AFCC8
                                       + *(unsigned __int16 *)(qword_1803AFCC8
                                                             + 2
                                                             * (((unsigned __int64)(unsigned __int8)ch >> 4)
                                                              + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCC8 + 2 * ((unsigned __int64)ch >> 8)) >> 1))))) & 1;
}
