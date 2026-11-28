/*
 * XREFs of GetExeTypeFromExeFile @ 0x180077FC8
 * Callers:
 *     SHGetFileInfoW @ 0x180077BFC (SHGetFileInfoW.c)
 *     GetExeType @ 0x1801E6E7C (GetExeType.c)
 * Callees:
 *     MapFileSegment @ 0x18007821C (MapFileSegment.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall GetExeTypeFromExeFile(const WCHAR *a1)
{
  unsigned int v1; // edi
  HANDLE FileW; // r15
  DWORD dwAllocationGranularity; // eax
  DWORD LowPart; // ebx
  __int64 v5; // rax
  unsigned int v6; // ebx
  _WORD *v7; // rax
  __int64 v8; // rax
  unsigned __int16 v9; // cx
  __int64 v10; // rax
  HANDLE hObject; // [rsp+48h] [rbp-80h] BYREF
  LPCVOID lpBaseAddress; // [rsp+50h] [rbp-78h]
  DWORD v14; // [rsp+58h] [rbp-70h]
  DWORD v15; // [rsp+64h] [rbp-64h]
  HANDLE v16; // [rsp+68h] [rbp-60h]
  LARGE_INTEGER FileSize; // [rsp+70h] [rbp-58h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+78h] [rbp-50h] BYREF

  v1 = 0;
  FileW = CreateFileW(a1, 0x80000000, 5u, 0LL, 3u, 0x80u, 0LL);
  v16 = FileW;
  if ( FileW != (HANDLE)-1LL )
  {
    lpBaseAddress = 0LL;
    GetSystemInfo(&SystemInfo);
    dwAllocationGranularity = 1;
    if ( SystemInfo.dwAllocationGranularity )
      dwAllocationGranularity = SystemInfo.dwAllocationGranularity;
    v15 = dwAllocationGranularity;
    if ( GetFileSizeEx(FileW, &FileSize) )
    {
      LowPart = FileSize.LowPart;
      if ( FileSize.HighPart )
        LowPart = -1;
      v14 = LowPart;
      hObject = CreateFileMappingW(FileW, 0LL, 0x11000002u, 0, LowPart, 0LL);
      if ( hObject || (hObject = CreateFileMappingW(FileW, 0LL, 2u, 0, LowPart, 0LL)) != 0LL )
      {
        v5 = MapFileSegment(&hObject, 0LL, 64LL);
        if ( v5 )
        {
          if ( *(_WORD *)v5 == 23117 )
          {
            v1 = 23117;
            v6 = *(_DWORD *)(v5 + 60);
            if ( (int)v6 > 0 )
            {
              v7 = (_WORD *)MapFileSegment(&hObject, v6, 2LL);
              if ( v7 )
              {
                if ( *v7 == 17742 )
                {
                  v10 = MapFileSegment(&hObject, v6, 64LL);
                  if ( v10 && (*(_BYTE *)(v10 + 54) & 0xFD) == 0 && *(_WORD *)(v10 + 62) )
                    v1 = (*(unsigned __int16 *)(v10 + 62) << 16) | 0x454E;
                }
                else if ( *v7 == 17744 && (v6 & 3) == 0 )
                {
                  v8 = MapFileSegment(&hObject, v6, 248LL);
                  if ( v8 )
                  {
                    v9 = 0;
                    if ( *(_WORD *)(v8 + 92) == 2 )
                      v9 = *(unsigned __int8 *)(v8 + 74) | (*(unsigned __int8 *)(v8 + 72) << 8);
                    v1 = (v9 << 16) | 0x4550;
                  }
                }
              }
            }
          }
        }
        if ( lpBaseAddress )
          UnmapViewOfFile(lpBaseAddress);
        CloseHandle(hObject);
      }
    }
    CloseHandle(FileW);
  }
  return v1;
}
