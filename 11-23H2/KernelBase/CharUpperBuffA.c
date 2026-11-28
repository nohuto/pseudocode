/*
 * XREFs of CharUpperBuffA @ 0x180124970
 * Callers:
 *     CharUpperA @ 0x180124890 (CharUpperA.c)
 * Callees:
 *     CharUpperBuffW @ 0x180058BA0 (CharUpperBuffW.c)
 *     IsDBCSLeadByte @ 0x180058E40 (IsDBCSLeadByte.c)
 *     IS_DBCS_ENABLED @ 0x180080FDC (IS_DBCS_ENABLED.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     IsMBToWCSExtPresent @ 0x1800B2AE4 (IsMBToWCSExtPresent.c)
 *     IsCharLowerA @ 0x180124C30 (IsCharLowerA.c)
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
  if ( !IsMBToWCSExtPresent() )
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
        if ( (unsigned int)IS_DBCS_ENABLED() && IsDBCSLeadByte(lpsz[ResultSize]) )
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
