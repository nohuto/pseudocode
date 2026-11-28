/*
 * XREFs of vhwprintf_s @ 0x180112198
 * Callers:
 *     hwprintf @ 0x180112170 (hwprintf.c)
 *     wprintf @ 0x180112360 (wprintf.c)
 * Callees:
 *     WriteFile @ 0x180043730 (WriteFile.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     WideCharToMultiByte @ 0x180059CF0 (WideCharToMultiByte.c)
 *     GetProcessHeap @ 0x18005D2F0 (GetProcessHeap.c)
 */

__int64 __fastcall vhwprintf_s(HANDLE hFile, wchar_t *Format, va_list ArgList)
{
  HANDLE ProcessHeap; // rax
  wchar_t *Heap; // rax
  WCHAR *v8; // rbp
  int cbMultiByte; // edi
  HANDLE v11; // rax
  CHAR *lpMultiByteStr; // rax
  CHAR *v13; // rsi
  int v14; // eax
  unsigned int v15; // r14d
  HANDLE v16; // rax
  CHAR *v17; // rax
  HANDLE v18; // rax
  HANDLE v19; // rax
  DWORD NumberOfBytesWritten; // [rsp+78h] [rbp+20h] BYREF

  ProcessHeap = GetProcessHeap();
  Heap = (wchar_t *)RtlAllocateHeap(ProcessHeap, 0, 0x1000uLL);
  v8 = Heap;
  if ( !Heap )
    return 0xFFFFFFFFLL;
  cbMultiByte = vswprintf_s(Heap, 0x7FFuLL, Format, ArgList);
  if ( cbMultiByte > 0 )
  {
    ++cbMultiByte;
    v11 = GetProcessHeap();
    lpMultiByteStr = (CHAR *)RtlAllocateHeap(v11, 0, cbMultiByte);
    v13 = lpMultiByteStr;
    if ( lpMultiByteStr )
    {
      v14 = WideCharToMultiByte(0, 0, v8, cbMultiByte, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
      if ( v14
        || GetLastError() == 122
        && (v15 = WideCharToMultiByte(0, 0, v8, cbMultiByte, 0LL, 0, 0LL, 0LL),
            v16 = GetProcessHeap(),
            (v17 = (CHAR *)RtlReAllocateHeap(v16, 0, v13, v15)) != 0LL)
        && (v13 = v17, (v14 = WideCharToMultiByte(0, 0, v8, cbMultiByte, v17, v15, 0LL, 0LL)) != 0) )
      {
        WriteFile(hFile, v13, v14 - 1, &NumberOfBytesWritten, 0LL);
      }
      else
      {
        cbMultiByte = -1;
      }
      if ( v13 )
      {
        v18 = GetProcessHeap();
        RtlFreeHeap(v18, 0, v13);
      }
    }
    else
    {
      cbMultiByte = -1;
    }
  }
  v19 = GetProcessHeap();
  RtlFreeHeap(v19, 0, v8);
  return (unsigned int)cbMultiByte;
}
