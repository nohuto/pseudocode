/*
 * XREFs of CharUpperBuffA @ 0x1800BE370
 * Callers:
 *     CharUpperA @ 0x1800BE220 (CharUpperA.c)
 * Callees:
 *     LCMapStringEx @ 0x180012030 (LCMapStringEx.c)
 *     IsDBCSLeadByte @ 0x180039210 (IsDBCSLeadByte.c)
 *     IS_DBCS_ENABLED @ 0x1800BE330 (IS_DBCS_ENABLED.c)
 *     IsMBToWCSExtPresent @ 0x1801277A4 (IsMBToWCSExtPresent.c)
 *     IsCharLowerA @ 0x18012C7E0 (IsCharLowerA.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

DWORD __stdcall CharUpperBuffA(LPSTR lpsz, DWORD cchLength)
{
  __int64 v4; // r9
  unsigned int cchDest; // eax
  __int64 v6; // rsi
  CHAR *v7; // rbx
  __int64 v9; // r15
  ULONG v10; // eax
  ULONG ResultSize; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR lpDestStr; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v13[512]; // [rsp+60h] [rbp-A0h] BYREF

  ResultSize = 0;
  lpDestStr = (LPWSTR)v13;
  if ( !cchLength )
    return 0;
  if ( !(unsigned __int8)IsMBToWCSExtPresent() )
    goto LABEL_13;
  v4 = 0xFFFFFFFFLL;
  if ( cchLength <= 0x100 )
    v4 = cchLength;
  cchDest = MBToWCSExt(lpsz, cchLength, &lpDestStr, v4, cchLength > 0x100);
  v6 = cchDest;
  if ( cchDest )
  {
    v7 = (CHAR *)lpDestStr;
    if ( !LCMapStringEx(0LL, 0x200u, lpDestStr, cchDest, lpDestStr, cchDest, 0LL, 0LL, 0LL) && (_DWORD)v6 )
    {
      v9 = v6;
      do
      {
        if ( *(_WORD *)v7 <= 0xFFu && IsCharLowerA(*v7) && ((*(_WORD *)v7 - 223) & 0xFFDF) != 0 )
          *(_WORD *)v7 -= 32;
        v7 += 2;
        --v9;
      }
      while ( v9 );
    }
    RtlUnicodeToMultiByteN(lpsz, cchLength, &ResultSize, lpDestStr, 2 * v6);
    if ( lpDestStr != (LPWSTR)v13 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpDestStr);
    return ResultSize;
  }
  else
  {
LABEL_13:
    if ( cchLength )
    {
      do
      {
        if ( (unsigned int)IS_DBCS_ENABLED() && IsDBCSLeadByte(lpsz[ResultSize]) )
        {
          v10 = ResultSize + 1;
        }
        else
        {
          if ( IsCharLowerA(lpsz[ResultSize]) )
            lpsz[ResultSize] -= 32;
          v10 = ResultSize;
        }
        ResultSize = v10 + 1;
      }
      while ( v10 + 1 < cchLength );
    }
    return cchLength;
  }
}
