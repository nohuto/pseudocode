/*
 * XREFs of ?_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z
 * Callers:
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z
 * Callees:
 *     ?DeleteFileWithRetry@@YA_NPEBG@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSTransfer::_ShouldRetryCopy(CFSTransfer *this, signed int a2, char a3)
{
  unsigned int v4; // edi
  signed int Error; // ebx
  __int64 v8; // [rsp+20h] [rbp-48h]
  __int64 v9; // [rsp+28h] [rbp-40h]
  __int64 v10; // [rsp+30h] [rbp-38h]
  char FileInformation[4]; // [rsp+48h] [rbp-20h] BYREF
  int v12; // [rsp+4Ch] [rbp-1Ch]

  v4 = a2;
  Error = a2;
  if ( a2 == -2147022976 )
  {
    LODWORD(v10) = *((_DWORD *)this + 46);
    LODWORD(v9) = 0;
    LODWORD(v8) = 3;
    if ( (int)FECommon_CreatePlaceholderFile(*((_QWORD *)this + 34), 128LL, 7LL, 0LL, v8, v9, v10) >= 0 )
    {
      if ( GetFileInformationByHandleEx(0LL, FileAttributeTagInfo, FileInformation, 8u) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
          goto LABEL_11;
        }
      }
      if ( v12 == -2147483627 )
      {
        Error = -2147024713;
        if ( (a3 & 2) != 0 )
        {
          if ( DeleteFileWithRetry(*((LPCWSTR *)this + 34)) )
          {
            Error = 0;
          }
          else
          {
            Error = ResultFromKnownLastError();
          }
        }
      }
    }
  }
LABEL_11:
  if ( Error >= 0 )
  {
    return (unsigned int)Error;
  }
  return v4;
}
