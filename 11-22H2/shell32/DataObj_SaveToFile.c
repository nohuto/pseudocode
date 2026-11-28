/*
 * XREFs of DataObj_SaveToFile @ 0x18055A1EC
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1805C2C68 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18002B628 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AddZoneIdentifier@@YAJPEBGK0@Z @ 0x180559E78 (-AddZoneIdentifier@@YAJPEBGK0@Z.c)
 *     ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z @ 0x18055A004 (-DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z.c)
 *     ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x18059C940 (-SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CA.c)
 */

__int64 __fastcall DataObj_SaveToFile(
        struct IDataObject *a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        struct PROGRESSINFO *a5)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  int v9; // ebx
  HANDLE FirstFileW; // rax
  DWORD FileAttributesW; // eax
  DWORD v12; // r15d
  DWORD tymed; // ecx
  int v14; // eax
  int v15; // r14d
  int v16; // eax
  HANDLE FileW; // r14
  DWORD v18; // r12d
  const void *v19; // rax
  signed int LastError; // eax
  signed int v21; // eax
  DWORD dwFileAttributes; // r14d
  HANDLE v23; // r12
  unsigned int DWORD; // eax
  const unsigned __int16 *v25; // r8
  enum FILE_ERROR_CAUSE_ITEM *dwFlagsAndAttributes; // [rsp+28h] [rbp-D8h]
  LONG wEventId; // [rsp+40h] [rbp-C0h]
  IStorage *ppstgOpen; // [rsp+48h] [rbp-B8h] BYREF
  STGMEDIUM hMem; // [rsp+50h] [rbp-B0h] BYREF
  DWORD NumberOfBytesWritten[2]; // [rsp+68h] [rbp-98h] BYREF
  IStream *ppstm; // [rsp+70h] [rbp-90h] BYREF
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+78h] [rbp-88h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+B0h] [rbp-50h] BYREF

  lpVtbl = a1->lpVtbl;
  memset(&hMem, 0, sizeof(hMem));
  v9 = ((__int64 (__fastcall *)(struct IDataObject *, __int64, STGMEDIUM *))lpVtbl->GetData)(a1, a2, &hMem);
  if ( v9 >= 0 )
  {
    wEventId = 2;
    FirstFileW = FindFirstFileW(a3, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      wEventId = 0x2000;
      FindClose(FirstFileW);
    }
    FileAttributesW = GetFileAttributesW(a3);
    if ( FileAttributesW != -1 && (FileAttributesW & 5) != 0 )
      SetFileAttributesW(a3, FileAttributesW & 0xFFFFFFFA);
    v12 = 0;
    if ( (*(_BYTE *)a4 & 4) != 0 )
      v12 = *(_DWORD *)(a4 + 36) & 0xFFFFFFEF;
    tymed = hMem.tymed;
    switch ( hMem.tymed )
    {
      case 1u:
        FileW = CreateFileW(a3, 0xC0000000, 3u, 0LL, 2u, v12, 0LL);
        if ( FileW != (HANDLE)-1LL )
        {
          if ( (*(_BYTE *)a4 & 0x40) != 0 )
            v18 = *(_DWORD *)(a4 + 68);
          else
            v18 = GlobalSize(hMem.hBitmap);
          v19 = GlobalLock(hMem.hBitmap);
          if ( !WriteFile(FileW, v19, v18, NumberOfBytesWritten, 0LL) )
          {
            LastError = GetLastError();
            v9 = LastError;
            if ( LastError > 0 )
              v9 = (unsigned __int16)LastError | 0x80070000;
          }
          GlobalUnlock(hMem.hBitmap);
          if ( (*(_DWORD *)a4 & 0x38) != 0 )
            SetFileTime(
              FileW,
              (const FILETIME *)((a4 + 40) & -(__int64)((*(_DWORD *)a4 & 8) != 0)),
              (const FILETIME *)((a4 + 48) & -(__int64)((*(_DWORD *)a4 & 0x10) != 0)),
              (const FILETIME *)((a4 + 56) & -(__int64)((*(_DWORD *)a4 & 0x20) != 0)));
          CloseHandle(FileW);
LABEL_36:
          if ( v9 < 0 )
          {
            DeleteFileW(a3);
            goto LABEL_53;
          }
          goto LABEL_41;
        }
        v21 = GetLastError();
        v9 = v21;
        if ( v21 > 0 )
          v9 = (unsigned __int16)v21 | 0x80070000;
        break;
      case 4u:
        ppstm = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
        v9 = SHCreateStreamOnFileW(a3, 0x1021u, &ppstm);
        if ( v9 >= 0 )
        {
          ppstgOpen = 0LL;
          *(_QWORD *)NumberOfBytesWritten = 0LL;
          wEventId = 0x2000;
          v14 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, __int64, IStorage **))(*(_QWORD *)hMem.hBitmap + 40LL))(
                  hMem.hBitmap,
                  0LL,
                  1LL,
                  &ppstgOpen);
          v9 = -2147024891;
          v15 = v14;
          if ( v14 == -2147024891 )
            goto LABEL_24;
          if ( v14 >= 0 )
            v15 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, _QWORD, _QWORD))(*(_QWORD *)hMem.hBitmap + 40LL))(
                    hMem.hBitmap,
                    *(_QWORD *)NumberOfBytesWritten,
                    0LL,
                    0LL);
          NumberOfBytesWritten[0] = -1;
          NumberOfBytesWritten[1] = -1;
          if ( (unsigned int)DataObj_ShouldCopyWithProgress(a1, hMem.pstm, a5) )
            v16 = SHCopyStreamWithProgress2(
                    hMem.pstm,
                    ppstm,
                    *(struct IUnknown **)a5,
                    *(union _ULARGE_INTEGER *)((char *)a5 + 16),
                    *(union _ULARGE_INTEGER *)((char *)a5 + 8),
                    dwFlagsAndAttributes);
          else
            v16 = (*(__int64 (__fastcall **)(HBITMAP, IStream *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)hMem.hBitmap + 56LL))(
                    hMem.hBitmap,
                    ppstm,
                    *(_QWORD *)NumberOfBytesWritten,
                    0LL,
                    0LL);
          v9 = v16;
          if ( v15 >= 0 )
          {
            *(_QWORD *)NumberOfBytesWritten = ppstgOpen;
            (*(void (__fastcall **)(HBITMAP, IStorage *, _QWORD, _QWORD))(*(_QWORD *)hMem.hBitmap + 40LL))(
              hMem.hBitmap,
              ppstgOpen,
              0LL,
              0LL);
          }
          if ( v9 < 0 )
          {
LABEL_24:
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
            DeleteFileW(a3);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
        break;
      case 8u:
        v9 = StgCreateDocfile(a3, 0x1012u, 0, &ppstgOpen);
        if ( v9 < 0 )
        {
LABEL_53:
          ReleaseStgMedium(&hMem);
          return (unsigned int)v9;
        }
        v9 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, _QWORD, _QWORD, IStorage *))(*(_QWORD *)hMem.hBitmap + 56LL))(
               hMem.hBitmap,
               0LL,
               0LL,
               0LL,
               ppstgOpen);
        ((void (__fastcall *)(IStorage *, __int64))ppstgOpen->lpVtbl->Commit)(ppstgOpen, 1LL);
        ((void (__fastcall *)(IStorage *))ppstgOpen->lpVtbl->Release)(ppstgOpen);
        goto LABEL_36;
      default:
LABEL_42:
        if ( tymed != 1 )
        {
          dwFileAttributes = 0;
          if ( (*(_BYTE *)a4 & 0x38) != 0 )
          {
            v23 = CreateFileW(a3, 0x40000000u, 1u, 0LL, 3u, 0, 0LL);
            if ( v23 != (HANDLE)-1LL )
            {
              SetFileTime(
                v23,
                (const FILETIME *)((a4 + 40) & -(__int64)((*(_DWORD *)a4 & 8) != 0)),
                (const FILETIME *)((a4 + 48) & -(__int64)((*(_DWORD *)a4 & 0x10) != 0)),
                (const FILETIME *)((a4 + 56) & -(__int64)((*(_DWORD *)a4 & 0x20) != 0)));
              if ( GetFileInformationByHandle(v23, &FileInformation) )
                dwFileAttributes = FileInformation.dwFileAttributes;
              CloseHandle(v23);
            }
          }
          if ( v12 )
            SetFileAttributesW(a3, v12 | dwFileAttributes);
        }
        DWORD = DataObj_GetDWORD(a1, (unsigned __int16)word_180824642, 0);
        if ( DWORD )
          AddZoneIdentifier(a3, DWORD, v25);
        SHChangeNotify(wEventId, 5u, a3, 0LL);
        SHChangeNotify(0x40000, 5u, a3, 0LL);
        goto LABEL_53;
    }
    if ( v9 < 0 )
      goto LABEL_53;
LABEL_41:
    tymed = hMem.tymed;
    goto LABEL_42;
  }
  return (unsigned int)v9;
}
