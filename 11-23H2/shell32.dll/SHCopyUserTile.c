/*
 * XREFs of SHCopyUserTile
 * Callers:
 *     ?NetGetUserPicture@@YAJPEBG0PEAGK1K@Z
 * Callees:
 *     ResultFromKnownLastError
 *     SHGetUserPictureBytes
 */

__int64 __fastcall SHCopyUserTile(
        unsigned __int16 *lpString2,
        unsigned __int16 *lpString1,
        LPCWSTR lpFileName,
        unsigned __int16 *a4,
        DWORD nNumberOfBytesToWrite)
{
  unsigned __int16 *v7; // rbx
  int v9; // eax
  void *v10; // rsi
  DWORD v11; // ebx
  HANDLE FileW; // rax
  void *v13; // rbp
  signed int Error; // ebx
  HANDLE hTemplateFile; // [rsp+30h] [rbp-28h]
  LPCVOID lpBuffer; // [rsp+68h] [rbp+10h] BYREF

  v7 = lpString1;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( !lpString1 )
  {
    v7 = L"bmp";
LABEL_5:
    lpBuffer = 0LL;
    nNumberOfBytesToWrite = 0;
    v9 = SHGetUserPictureBytes(
           lpString2,
           v7,
           (int)lpFileName,
           (void **)&lpBuffer,
           &nNumberOfBytesToWrite,
           a4,
           (size_t)hTemplateFile);
    v10 = (void *)lpBuffer;
    if ( v9 >= 0 && lpBuffer && (v11 = nNumberOfBytesToWrite) != 0 )
    {
      FileW = CreateFileW(lpFileName, 2u, 0, 0LL, 2u, 0x80u, 0LL);
      v13 = FileW;
      if ( FileW != (HANDLE)-1LL )
      {
        nNumberOfBytesToWrite = 0;
        if ( WriteFile(FileW, v10, v11, &nNumberOfBytesToWrite, 0LL) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
        }
        CloseHandle(v13);
        if ( Error >= 0 )
        {
          goto LABEL_20;
        }
        DeleteFileW(lpFileName);
        goto LABEL_17;
      }
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_17:
        if ( a4 )
        {
          *a4 = 0;
        }
      }
    }
    else
    {
      Error = -2147023890;
    }
LABEL_20:
    LocalFree(v10);
    return (unsigned int)Error;
  }
  if ( CompareStringW(0x7Fu, 1u, lpString1, -1, L"bmp", -1) == 2 )
  {
    goto LABEL_5;
  }
  return (unsigned int)-2147023890;
}
