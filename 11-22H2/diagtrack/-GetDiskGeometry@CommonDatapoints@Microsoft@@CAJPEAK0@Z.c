/*
 * XREFs of ?GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z @ 0x1801A3C34
 * Callers:
 *     ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x1801ABBE4 (-UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x1800F3E00 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ??Rfile_handle_traits@tlx@@QEBAXPEAX@Z @ 0x18019BBA8 (--Rfile_handle_traits@tlx@@QEBAXPEAX@Z.c)
 */

__int64 __fastcall Microsoft::CommonDatapoints::GetDiskGeometry(unsigned int *a1, unsigned int *a2)
{
  HANDLE FileW; // rbx
  signed int LastError; // eax
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // rcx
  DWORD BytesReturned; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B8h] BYREF
  __int128 OutBuffer; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v13; // [rsp+60h] [rbp-A0h]
  __int64 v14; // [rsp+70h] [rbp-90h]
  WCHAR Buffer[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR FileName[264]; // [rsp+290h] [rbp+190h] BYREF

  v14 = 0LL;
  v11 = 0LL;
  FileW = 0LL;
  OutBuffer = 0LL;
  v13 = 0LL;
  memset_0(Buffer, 0, 0x208uLL);
  memset_0(FileName, 0, 0x208uLL);
  *a1 = 0;
  BytesReturned = 0;
  *a2 = 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) )
  {
    v7 = StringCchPrintfW((wchar_t *)FileName, 0x104uLL, (wchar_t *)L"\\\\.\\%c:", (unsigned __int16)Buffer[0]);
    if ( v7 < 0 )
      goto LABEL_9;
    FileW = CreateFileW(FileName, 0x80000000, 3u, 0LL, 3u, 0, 0LL);
    tlx::file_handle_traits::operator()(v8, 0LL);
    if ( (unsigned __int64)FileW + 1 > 1 )
    {
      if ( DeviceIoControl(FileW, 0x700A0u, 0LL, 0, &OutBuffer, 0x28u, &BytesReturned, 0LL) )
      {
        *((__int64 *)&v13 + 1) /= 0x40000000LL;
        *a1 = DWORD2(v13);
        if ( DeviceIoControl(FileW, 0x7405Cu, 0LL, 0, &v11, 8u, &BytesReturned, 0LL) )
        {
          v11 /= 0x40000000LL;
          *a2 = v11;
          goto LABEL_9;
        }
      }
    }
  }
  LastError = GetLastError();
  v7 = LastError;
  if ( LastError > 0 )
    v7 = (unsigned __int16)LastError | 0x80070000;
LABEL_9:
  tlx::file_handle_traits::operator()(v6, FileW);
  return (unsigned int)v7;
}
