/*
 * XREFs of StringUtf16ToUtf8 @ 0x1802E17A0
 * Callers:
 *     GetZipRelativeFileName @ 0x1802E0A5C (GetZipRelativeFileName.c)
 * Callees:
 *     free @ 0x180169318 (free.c)
 *     _o_malloc_0 @ 0x180169330 (_o_malloc_0.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     LogErrorFxn @ 0x1803420AC (LogErrorFxn.c)
 */

__int64 __fastcall StringUtf16ToUtf8(LPCWCH lpWideCharStr, _QWORD *a2)
{
  unsigned __int64 v4; // rax
  unsigned int v5; // ebx
  int v6; // eax
  size_t cbMultiByte; // rbp
  signed int LastError; // eax
  __int64 v9; // rdx
  void *v10; // rax
  void *lpMultiByteStr; // rdi
  signed int v12; // eax
  __int64 v13; // rcx

  if ( !a2 || (*a2 = 0LL, !lpWideCharStr) )
  {
    v5 = -2147024809;
    goto LABEL_21;
  }
  v4 = -1LL;
  do
    ++v4;
  while ( lpWideCharStr[v4] );
  if ( v4 > 0x100000 )
    return (unsigned int)-2147483637;
  v6 = WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, 0LL, 0, 0LL, 0LL);
  cbMultiByte = (unsigned int)v6;
  if ( v6 <= 0 )
  {
    v5 = -2147467259;
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v9 = (unsigned int)LastError;
    goto LABEL_22;
  }
  if ( v6 > 1048577 )
  {
    v5 = -2147483637;
LABEL_21:
    v9 = v5;
LABEL_22:
    LogErrorFxn(lpWideCharStr, v9);
    return v5;
  }
  v10 = o_malloc_0((unsigned int)v6);
  lpMultiByteStr = v10;
  if ( v10 )
  {
    memset_0(v10, 0, cbMultiByte);
    if ( WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, (LPSTR)lpMultiByteStr, cbMultiByte, 0LL, 0LL) > 0 )
    {
      *a2 = lpMultiByteStr;
      return 0;
    }
    else
    {
      v5 = -2147467259;
      v12 = GetLastError();
      if ( v12 > 0 )
        v12 = (unsigned __int16)v12 | 0x80070000;
      LogErrorFxn(v13, (unsigned int)v12);
      free(lpMultiByteStr);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
