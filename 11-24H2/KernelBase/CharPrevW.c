/*
 * XREFs of CharPrevW @ 0x180006260
 * Callers:
 *     PathRemoveBackslashW @ 0x1800061C0 (PathRemoveBackslashW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 */

LPWSTR __stdcall CharPrevW(LPCWSTR lpszStart, LPCWSTR lpszCurrent)
{
  LPCWSTR v2; // rbx
  WCHAR *v4; // rdi
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  char v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = lpszCurrent;
  v4 = (WCHAR *)lpszCurrent;
  if ( lpszCurrent > lpszStart )
  {
    while ( 1 )
    {
      v5 = (unsigned __int64)v2--;
      if ( v5 <= (unsigned __int64)lpszStart )
        break;
      if ( !v2 || v2 == (LPCWSTR)&v8 )
      {
        SetLastError_0(0x57u);
        break;
      }
      v6 = *(_BYTE *)v2 & 0xF;
      if ( (*(_WORD *)(qword_1803AFCC0
                     + 6LL
                     * *(unsigned __int8 *)(v6
                                          + qword_1803AFCC8
                                          + *(unsigned __int16 *)(qword_1803AFCC8
                                                                + 2
                                                                * (((unsigned __int64)*(unsigned __int8 *)v2 >> 4)
                                                                 + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCC8 + 2 * ((unsigned __int64)*v2 >> 8)) >> 1))))
                     + 4) & 0x801) == 0
        || (*(_WORD *)(qword_1803AFCC0
                     + 6LL
                     * *(unsigned __int8 *)(v6
                                          + qword_1803AFCC8
                                          + *(unsigned __int16 *)(qword_1803AFCC8
                                                                + 2
                                                                * (((unsigned __int64)*(unsigned __int8 *)v2 >> 4)
                                                                 + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCC8 + 2 * ((unsigned __int64)*v2 >> 8)) >> 1))))
                     + 4) & 0x9000) != 0 )
      {
        v4 = (WCHAR *)v2;
        break;
      }
    }
    if ( v2 < lpszStart )
      --v4;
  }
  return v4;
}
