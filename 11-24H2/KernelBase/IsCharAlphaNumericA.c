/*
 * XREFs of IsCharAlphaNumericA @ 0x1800BE120
 * Callers:
 *     <none>
 * Callees:
 *     IS_DBCS_ENABLED @ 0x1800BE330 (IS_DBCS_ENABLED.c)
 */

BOOL __stdcall IsCharAlphaNumericA(CHAR ch)
{
  BOOL v1; // ebx
  unsigned int v2; // eax
  CHAR v4; // [rsp+40h] [rbp+8h] BYREF
  WCHAR v5; // [rsp+48h] [rbp+10h] BYREF

  v4 = ch;
  v1 = 0;
  v5 = 0;
  RtlMultiByteToUnicodeN(&v5, 2u, 0LL, &v4, 1u);
  v2 = *(unsigned __int16 *)(qword_1803AFCC0
                           + 6LL
                           * *(unsigned __int8 *)((v5 & 0xF)
                                                + qword_1803AFCC8
                                                + *(unsigned __int16 *)(qword_1803AFCC8
                                                                      + 2
                                                                      * (((unsigned __int64)(unsigned __int8)v5 >> 4)
                                                                       + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCC8 + 2 * ((unsigned __int64)v5 >> 8)) >> 1)))));
  if ( (v2 & 0x100) == 0 )
    return (v2 >> 2) & 1;
  if ( !(unsigned int)IS_DBCS_ENABLED() )
    return 1;
  LOBYTE(v1) = (*(_BYTE *)(qword_1803AFCC0
                         + 6LL
                         * *(unsigned __int8 *)((v5 & 0xF)
                                              + qword_1803AFCC8
                                              + *(unsigned __int16 *)(qword_1803AFCC8
                                                                    + 2
                                                                    * (((unsigned __int64)(unsigned __int8)v5 >> 4)
                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCC8 + 2 * ((unsigned __int64)v5 >> 8)) >> 1))))
                         + 4) & 0x30) == 0;
  return v1;
}
