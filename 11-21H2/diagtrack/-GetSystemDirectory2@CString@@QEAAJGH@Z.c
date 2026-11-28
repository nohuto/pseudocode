/*
 * XREFs of ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x18010EB68
 * Callers:
 *     ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z @ 0x18010C7F4 (-UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x18010E814 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 * Callees:
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x18010EA14 (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1801103F8 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x180110A48 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

__int64 __fastcall CString::GetSystemDirectory2(CString *this)
{
  __int64 result; // rax
  DWORD LastError; // eax
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  if ( GetSystemDirectoryW(Buffer, 0x40u) - 1 > 0x3F )
  {
    LastError = GetLastError();
    return ERROR_HR_FROM_WIN32(LastError);
  }
  else
  {
    result = CString::Copy(this, (const wchar_t *)Buffer);
    if ( (int)result >= 0 )
      return CString::Append(this, L"\\");
  }
  return result;
}
