/*
 * XREFs of CharLowerA @ 0x1800CAE30
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     LCMapStringEx @ 0x180012030 (LCMapStringEx.c)
 *     CharLowerBuffA @ 0x1800CAFA0 (CharLowerBuffA.c)
 *     IsMBToWCSExtPresent @ 0x1801277A4 (IsMBToWCSExtPresent.c)
 */

LPSTR __stdcall CharLowerA(LPSTR lpsz)
{
  int v1; // eax
  __int64 v3; // rcx
  int v4; // eax
  LPSTR MultiByteString; // [rsp+60h] [rbp+8h] BYREF
  WCHAR UnicodeString; // [rsp+68h] [rbp+10h] BYREF

  MultiByteString = lpsz;
  if ( lpsz )
  {
    if ( ((unsigned __int64)lpsz & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v4 = strlen(lpsz);
      CharLowerBuffA(MultiByteString, v4 + 1);
    }
    else
    {
      UnicodeString = 0;
      if ( (unsigned __int8)IsMBToWCSExtPresent() )
        v1 = CheckDBCSEnabledExt();
      else
        v1 = NlsMbCodePageTag;
      if ( v1 && gAnsiCodePage != 65001 )
      {
        if ( gpACPHashN )
        {
          v3 = *(_QWORD *)(gpACPHashN + 48);
          if ( v3 && *(_WORD *)(v3 + 2LL * (unsigned __int8)MultiByteString) )
            return MultiByteString;
        }
        else
        {
          SetLastError_0(2u);
        }
      }
      if ( RtlMultiByteToUnicodeN(&UnicodeString, 2u, 0LL, (const CHAR *)&MultiByteString, 1u) >= 0 )
      {
        LCMapStringEx(0LL, 0x100u, &UnicodeString, 1, &UnicodeString, 1, 0LL, 0LL, 0LL);
        RtlUnicodeToMultiByteN((PCHAR)&MultiByteString, 1u, 0LL, &UnicodeString, 2u);
      }
    }
    return MultiByteString;
  }
  return 0LL;
}
