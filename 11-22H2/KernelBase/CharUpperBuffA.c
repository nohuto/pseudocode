/*
 * XREFs of CharUpperBuffA @ 0x18012C080
 * Callers:
 *     CharUpperA @ 0x18012BFA0 (CharUpperA.c)
 * Callees:
 *     CharUpperBuffW @ 0x180058CB0 (CharUpperBuffW.c)
 *     IsDBCSLeadByte @ 0x180058F50 (IsDBCSLeadByte.c)
 *     sub_1800810EC @ 0x1800810EC (sub_1800810EC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B2BF4 @ 0x1800B2BF4 (sub_1800B2BF4.c)
 *     IsCharLowerA @ 0x18012C340 (IsCharLowerA.c)
 */

DWORD __stdcall CharUpperBuffA(LPSTR lpsz, DWORD cchLength)
{
  __int64 v5; // r9
  DWORD v6; // eax
  DWORD v7; // esi
  ULONG v8; // eax
  ULONG ResultSize; // [rsp+30h] [rbp-D0h] BYREF
  LPWSTR lpsza; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v11[512]; // [rsp+40h] [rbp-C0h] BYREF

  lpsza = (LPWSTR)v11;
  if ( !cchLength )
    return 0;
  if ( !sub_1800B2BF4() )
    goto LABEL_10;
  v5 = 0xFFFFFFFFLL;
  if ( cchLength <= 0x100 )
    v5 = cchLength;
  v6 = MBToWCSExt(lpsz, cchLength, &lpsza, v5, cchLength > 0x100);
  v7 = v6;
  if ( v6 )
  {
    CharUpperBuffW(lpsza, v6);
    RtlUnicodeToMultiByteN(lpsz, cchLength, &ResultSize, lpsza, 2 * v7);
    if ( lpsza != (LPWSTR)v11 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpsza);
    return ResultSize;
  }
  else
  {
LABEL_10:
    ResultSize = 0;
    if ( cchLength )
    {
      do
      {
        if ( (unsigned int)sub_1800810EC() && IsDBCSLeadByte(lpsz[ResultSize]) )
        {
          v8 = ResultSize + 1;
        }
        else
        {
          if ( IsCharLowerA(lpsz[ResultSize]) )
            lpsz[ResultSize] -= 32;
          v8 = ResultSize;
        }
        ResultSize = v8 + 1;
      }
      while ( v8 + 1 < cchLength );
    }
    return cchLength;
  }
}
