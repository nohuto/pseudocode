/*
 * XREFs of GetExeTypeFromExeFile @ 0x1802476B0
 * Callers:
 *     GetExeType @ 0x180247628 (GetExeType.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     GetAllocationGranularity @ 0x1802475DC (GetAllocationGranularity.c)
 *     MapFileSegment @ 0x180247AAC (MapFileSegment.c)
 */

__int64 __fastcall GetExeTypeFromExeFile(const WCHAR *a1)
{
  unsigned int v1; // edi
  HANDLE FileW; // r14
  DWORD LowPart; // ebx
  __int64 v4; // rax
  unsigned int v5; // ebx
  _WORD *v6; // rax
  __int64 v7; // rax
  unsigned __int16 v8; // cx
  __int64 v9; // rax
  HANDLE hObject; // [rsp+48h] [rbp-50h] BYREF
  LPCVOID lpBaseAddress; // [rsp+50h] [rbp-48h]
  DWORD v13; // [rsp+58h] [rbp-40h]
  int AllocationGranularity; // [rsp+64h] [rbp-34h]
  HANDLE v15; // [rsp+68h] [rbp-30h]
  LARGE_INTEGER FileSize; // [rsp+70h] [rbp-28h] BYREF

  v1 = 0;
  FileW = CreateFileW(a1, 0x80000000, 5u, 0LL, 3u, 0x80u, 0LL);
  v15 = FileW;
  if ( FileW != (HANDLE)-1LL )
  {
    lpBaseAddress = 0LL;
    AllocationGranularity = GetAllocationGranularity();
    if ( GetFileSizeEx(FileW, &FileSize) )
    {
      LowPart = FileSize.LowPart;
      if ( FileSize.HighPart )
        LowPart = -1;
      v13 = LowPart;
      hObject = CreateFileMappingW(FileW, 0LL, 0x11000002u, 0, LowPart, 0LL);
      if ( hObject || (hObject = CreateFileMappingW(FileW, 0LL, 2u, 0, LowPart, 0LL)) != 0LL )
      {
        v4 = MapFileSegment(&hObject, 0LL, 64LL);
        if ( v4 )
        {
          if ( *(_WORD *)v4 == 23117 )
          {
            v1 = 23117;
            v5 = *(_DWORD *)(v4 + 60);
            if ( (int)v5 > 0 )
            {
              v6 = (_WORD *)MapFileSegment(&hObject, v5, 2LL);
              if ( v6 )
              {
                if ( *v6 == 17742 )
                {
                  v9 = MapFileSegment(&hObject, v5, 64LL);
                  if ( v9 && (*(_BYTE *)(v9 + 54) & 0xFD) == 0 && *(_WORD *)(v9 + 62) )
                    v1 = (*(unsigned __int16 *)(v9 + 62) << 16) | 0x454E;
                }
                else if ( *v6 == 17744 && (v5 & 3) == 0 )
                {
                  v7 = MapFileSegment(&hObject, v5, 248LL);
                  if ( v7 )
                  {
                    v8 = 0;
                    if ( *(_WORD *)(v7 + 92) == 2 )
                      v8 = *(unsigned __int8 *)(v7 + 74) | (*(unsigned __int8 *)(v7 + 72) << 8);
                    v1 = (v8 << 16) | 0x4550;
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
