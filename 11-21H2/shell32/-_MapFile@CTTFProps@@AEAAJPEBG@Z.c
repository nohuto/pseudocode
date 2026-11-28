/*
 * XREFs of ?_MapFile@CTTFProps@@AEAAJPEBG@Z @ 0x180101680
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x180100CC0 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?_UnMapFile@CTTFProps@@AEAAXXZ @ 0x180105194 (-_UnMapFile@CTTFProps@@AEAAXXZ.c)
 */

__int64 __fastcall CTTFProps::_MapFile(CTTFProps *this, LPCWSTR lpFileName)
{
  HANDLE FileW; // rax
  DWORD FileSize; // eax
  HANDLE FileMappingW; // rax
  LPVOID v6; // rax
  signed int Error; // ebx

  FileW = CreateFileW(lpFileName, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  *((_QWORD *)this + 1) = FileW;
  if ( FileW == (HANDLE)-1LL && (Error = ResultFromKnownLastError(), Error < 0)
    || (FileSize = GetFileSize(*((HANDLE *)this + 1), 0LL), *((_DWORD *)this + 8) = FileSize, FileSize == -1)
    && (Error = ResultFromKnownLastError(), Error < 0)
    || (FileMappingW = CreateFileMappingW(*((HANDLE *)this + 1), 0LL, 2u, 0, *((_DWORD *)this + 8), 0LL),
        (*((_QWORD *)this + 2) = FileMappingW) == 0LL)
    && (Error = ResultFromKnownLastError(), Error < 0) )
  {
LABEL_8:
    CTTFProps::_UnMapFile(this);
    return (unsigned int)Error;
  }
  v6 = MapViewOfFile(*((HANDLE *)this + 2), 4u, 0, 0, 0LL);
  *((_QWORD *)this + 3) = v6;
  if ( !v6 )
  {
    Error = ResultFromKnownLastError();
    if ( Error >= 0 )
      return (unsigned int)Error;
    goto LABEL_8;
  }
  return 0;
}
