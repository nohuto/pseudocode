/*
 * XREFs of BasepGetVolumeDosLetterNameFromNTName @ 0x18001F860
 * Callers:
 *     GetFinalPathNameByHandleW @ 0x180020EA0 (GetFinalPathNameByHandleW.c)
 * Callees:
 *     DeviceIoControl @ 0x18001BA40 (DeviceIoControl.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 */

__int64 __fastcall BasepGetVolumeDosLetterNameFromNTName(const wchar_t *Src, _QWORD *a2)
{
  unsigned int v2; // esi
  _QWORD *v5; // rdi
  HANDLE FileW; // r12
  DWORD v7; // ebp
  _WORD *Heap; // r14
  unsigned __int16 v9; // ax
  unsigned int v10; // ebx
  _QWORD *v11; // rax
  WCHAR *v12; // r15
  unsigned int v13; // ebx
  __int64 result; // rax
  _DWORD *v15; // rax
  _DWORD *v16; // rcx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  DWORD BytesReturned; // [rsp+90h] [rbp+18h] BYREF

  v2 = 0;
  v5 = 0LL;
  DestinationString = 0LL;
  if ( _wcsnicmp(Src, L"\\Device\\MUP", 0xBuLL) )
  {
    FileW = CreateFileW(L"\\\\.\\MountPointManager", 0, 3u, 0LL, 3u, 0x80u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      v7 = 2 * wcslen(Src) + 4;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v7);
      if ( Heap )
      {
        v9 = 2 * wcslen(Src);
        *Heap = v9;
        memcpy_0(Heap + 1, Src, v9);
        v10 = 536;
        while ( 1 )
        {
          if ( v5 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
          v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v10);
          v5 = v11;
          if ( !v11 )
            break;
          v12 = (WCHAR *)(v11 + 1);
          v2 = DeviceIoControl(FileW, 0x6D0030u, Heap, v7, v11 + 1, v10 - 8, &BytesReturned, 0LL);
          v10 = *(_DWORD *)v12 + 16;
          if ( v2 )
          {
            RtlInitUnicodeString(&DestinationString, v12 + 2);
            if ( (DestinationString.Length == 96 || DestinationString.Length == 98 && DestinationString.Buffer[48] == 92)
              && *DestinationString.Buffer == 92
              && (DestinationString.Buffer[1] == 63 || DestinationString.Buffer[1] == 92)
              && DestinationString.Buffer[2] == 63
              && DestinationString.Buffer[3] == 92
              && DestinationString.Buffer[4] == 86
              && DestinationString.Buffer[5] == 111
              && DestinationString.Buffer[6] == 108
              && DestinationString.Buffer[7] == 117
              && DestinationString.Buffer[8] == 109
              && DestinationString.Buffer[9] == 101
              && DestinationString.Buffer[10] == 123
              && DestinationString.Buffer[19] == 45
              && DestinationString.Buffer[24] == 45
              && DestinationString.Buffer[29] == 45
              && DestinationString.Buffer[34] == 45
              && DestinationString.Buffer[47] == 125 )
            {
              RtlSetLastWin32Error(3u);
              v2 = 0;
            }
            else
            {
              v13 = *(_DWORD *)v12;
              *a2 = v5;
              *v5 = 0x5C003F005C005CLL;
              memmove_0(v12, v12 + 2, v13);
              *((_WORD *)v5 + ((unsigned __int64)v13 >> 1) + 4) = 0;
              v5 = 0LL;
            }
            goto LABEL_12;
          }
          if ( NtCurrentTeb()->LastErrorValue != 234 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
            v5 = 0LL;
            goto LABEL_12;
          }
          v2 = 0;
        }
      }
      RtlSetLastWin32Error(8u);
LABEL_12:
      CloseHandle(FileW);
      if ( v5 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
      if ( Heap )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
    return v2;
  }
  v15 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x10uLL);
  *a2 = v15;
  v16 = v15;
  if ( !v15 )
  {
    RtlSetLastWin32Error(8u);
    return v2;
  }
  *(_QWORD *)v15 = *(_QWORD *)L"\\\\?\\UNC";
  v15[2] = *(_DWORD *)L"UNC";
  *((_WORD *)v15 + 6) = aUnc_0[6];
  result = 1LL;
  *((_WORD *)v16 + 7) = 0;
  return result;
}
