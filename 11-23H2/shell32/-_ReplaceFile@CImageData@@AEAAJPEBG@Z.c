/*
 * XREFs of ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x1803BF2BC
 * Callers:
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x1803BE300 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1803BE910 (-Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?Suspend@CDecodeStream@@QEAAJXZ @ 0x1803BE96C (-Suspend@CDecodeStream@@QEAAJXZ.c)
 */

__int64 __fastcall CImageData::_ReplaceFile(CImageData *this, const unsigned __int16 *a2)
{
  CDecodeStream *v2; // rbx
  const WCHAR *v5; // rsi
  CDecodeStream *v6; // rcx
  unsigned int v7; // ebx
  HANDLE FileW; // rdi
  __int64 dwLowDateTime; // rdx
  FILETIME *p_FileTime1; // r9
  struct tagSTATSTG v12; // [rsp+40h] [rbp-2C8h] BYREF
  _BYTE FileInformation[20]; // [rsp+90h] [rbp-278h] BYREF
  FILETIME FileTime1; // [rsp+A4h] [rbp-264h] BYREF

  v2 = (CDecodeStream *)*((_QWORD *)this + 9);
  v5 = (const WCHAR *)((char *)v2 + 40);
  memset_0(&v12, 0, sizeof(v12));
  CDecodeStream::Stat(v2, &v12, 1u);
  v6 = (CDecodeStream *)*((_QWORD *)this + 9);
  v7 = 0;
  if ( v6 )
    CDecodeStream::Suspend(v6);
  memset_0(FileInformation, 0, 0x250uLL);
  GetFileAttributesExW(v5, GetFileExInfoStandard, FileInformation);
  if ( ReplaceFileW(v5, a2, 0LL, 0, 0LL, 0LL) )
  {
    FileW = CreateFileW(v5, 0xC0000000, 7u, 0LL, 3u, 0, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      if ( CompareFileTime(&FileTime1, &v12.mtime) >= 0 )
      {
        dwLowDateTime = FileTime1.dwLowDateTime;
        p_FileTime1 = &FileTime1;
      }
      else
      {
        dwLowDateTime = v12.mtime.dwLowDateTime;
        p_FileTime1 = &v12.mtime;
      }
      *p_FileTime1 = (FILETIME)(((unsigned __int64)p_FileTime1->dwHighDateTime << 32) + 20000000 + dwLowDateTime);
      SetFileTime(FileW, 0LL, 0LL, p_FileTime1);
      CloseHandle(FileW);
    }
    SetFileAttributesW(v5, v12.reserved);
    SHChangeNotify(0x2000, 0x3005u, v5, 0LL);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v7;
}
