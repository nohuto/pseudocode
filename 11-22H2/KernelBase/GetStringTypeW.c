/*
 * XREFs of GetStringTypeW @ 0x18004A9D0
 * Callers:
 *     IsCharAlphaNumericW @ 0x18004A4D0 (IsCharAlphaNumericW.c)
 *     IsCharAlphaW @ 0x18004A570 (IsCharAlphaW.c)
 *     CharPrevW @ 0x18004A950 (CharPrevW.c)
 *     IsCharLowerW @ 0x1800FB900 (IsCharLowerW.c)
 *     GetStringTypeA @ 0x1800FBF70 (GetStringTypeA.c)
 *     IsCharUpperW @ 0x18012BEC0 (IsCharUpperW.c)
 *     IsCharAlphaA @ 0x18012C1F0 (IsCharAlphaA.c)
 *     IsCharAlphaNumericA @ 0x18012C290 (IsCharAlphaNumericA.c)
 *     IsCharLowerA @ 0x18012C340 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x18012C3C0 (IsCharUpperA.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800367DC @ 0x1800367DC (sub_1800367DC.c)
 */

BOOL __stdcall GetStringTypeW(DWORD dwInfoType, LPCWCH lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  int v4; // eax
  LPCWCH v5; // r11
  DWORD v6; // r10d
  __int64 v7; // rbx
  signed __int64 v8; // r11
  unsigned int v9; // eax
  signed __int64 v11; // r11
  unsigned int v12; // eax
  signed __int64 v13; // r11
  unsigned int v14; // eax

  v4 = cchSrc;
  v5 = lpSrcStr;
  v6 = dwInfoType;
  if ( lpSrcStr && cchSrc && lpCharType && lpSrcStr != lpCharType )
  {
    if ( cchSrc <= -1 )
      v4 = sub_1800367DC(lpSrcStr) + 1;
    v7 = v4;
    switch ( v6 )
    {
      case 1u:
        if ( v4 > 0 )
        {
          v8 = (char *)v5 - (char *)lpCharType;
          do
          {
            v9 = *(LPWORD)((char *)lpCharType++ + v8);
            *(lpCharType - 1) = *(_WORD *)(qword_180383640
                                         + 6LL
                                         * *(unsigned __int8 *)((v9 & 0xF)
                                                              + qword_180383648
                                                              + *(unsigned __int16 *)(qword_180383648
                                                                                    + 2
                                                                                    * (((unsigned __int64)(unsigned __int8)v9 >> 4)
                                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_180383648 + 2 * ((unsigned __int64)v9 >> 8)) >> 1)))));
            --v7;
          }
          while ( v7 );
        }
        return 1;
      case 4u:
        if ( v4 > 0 )
        {
          v11 = (char *)v5 - (char *)lpCharType;
          do
          {
            v12 = *(LPWORD)((char *)lpCharType++ + v11);
            *(lpCharType - 1) = *(_WORD *)(qword_180383640
                                         + 6LL
                                         * *(unsigned __int8 *)((v12 & 0xF)
                                                              + qword_180383648
                                                              + *(unsigned __int16 *)(qword_180383648
                                                                                    + 2
                                                                                    * (((unsigned __int64)(unsigned __int8)v12 >> 4)
                                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_180383648 + 2 * ((unsigned __int64)v12 >> 8)) >> 1))))
                                         + 4);
            --v7;
          }
          while ( v7 );
        }
        return 1;
      case 2u:
        if ( v4 > 0 )
        {
          v13 = (char *)v5 - (char *)lpCharType;
          do
          {
            v14 = *(LPWORD)((char *)lpCharType++ + v13);
            *(lpCharType - 1) = *(_WORD *)(qword_180383640
                                         + 6LL
                                         * *(unsigned __int8 *)((v14 & 0xF)
                                                              + qword_180383648
                                                              + *(unsigned __int16 *)(qword_180383648
                                                                                    + 2
                                                                                    * (((unsigned __int64)(unsigned __int8)v14 >> 4)
                                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_180383648 + 2 * ((unsigned __int64)v14 >> 8)) >> 1))))
                                         + 2);
            --v7;
          }
          while ( v7 );
        }
        return 1;
    }
    RtlSetLastWin32Error(0x3ECu);
    return 0;
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
}
