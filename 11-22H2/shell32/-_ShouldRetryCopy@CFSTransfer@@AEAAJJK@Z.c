/*
 * XREFs of ?_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z @ 0x18055407C
 * Callers:
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x180552D90 (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?DeleteFileWithRetry@@YA_NPEBG@Z @ 0x18054A154 (-DeleteFileWithRetry@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSTransfer::_ShouldRetryCopy(LPCWSTR *this, signed int a2, char a3)
{
  unsigned int v4; // edi
  signed int Error; // ebx
  char FileInformation[4]; // [rsp+48h] [rbp-20h] BYREF
  int v9; // [rsp+4Ch] [rbp-1Ch]

  v4 = a2;
  Error = a2;
  if ( a2 == -2147022976 && (int)FECommon_CreatePlaceholderFile(this[34], 128LL, 7LL) >= 0 )
  {
    if ( GetFileInformationByHandleEx(0LL, FileAttributeTagInfo, FileInformation, 8u) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_11;
    }
    if ( v9 == -2147483627 )
    {
      Error = -2147024713;
      if ( (a3 & 2) != 0 )
      {
        if ( DeleteFileWithRetry(this[34]) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
      }
    }
  }
LABEL_11:
  if ( Error >= 0 )
    return (unsigned int)Error;
  return v4;
}
