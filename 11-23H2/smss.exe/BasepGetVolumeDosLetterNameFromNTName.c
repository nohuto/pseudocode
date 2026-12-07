/*
 * XREFs of BasepGetVolumeDosLetterNameFromNTName
 * Callers:
 *     GetFinalPathNameByHandleW
 * Callees:
 *     CloseHandle
 *     CreateFileW
 *     DeviceIoControl
 *     memcpy_0
 *     memmove_0
 */

__int64 __fastcall BasepGetVolumeDosLetterNameFromNTName(const wchar_t *Src, _QWORD *a2)
{
  _QWORD *v4; // rdi
  DWORD v5; // edx
  const WCHAR *v6; // rcx
  DWORD v7; // r8d
  _SECURITY_ATTRIBUTES *v8; // r9
  _DWORD *v9; // rax
  _DWORD *v10; // rcx
  unsigned int v11; // esi
  __int64 result; // rax
  __int64 v13; // rbx
  HANDLE FileW; // r12
  __int64 v15; // rax
  DWORD v16; // ebp
  _WORD *Heap; // rax
  void *v18; // r14
  unsigned __int16 v19; // bx
  unsigned int v20; // ebx
  _QWORD *v21; // rax
  WCHAR *v22; // r15
  unsigned int v23; // ebx
  DWORD lpOutBuffer; // [rsp+20h] [rbp-58h]
  DWORD nOutBufferSize; // [rsp+28h] [rbp-50h]
  LPDWORD lpBytesReturned; // [rsp+30h] [rbp-48h]
  _OVERLAPPED *v27; // [rsp+38h] [rbp-40h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  DWORD BytesReturned; // [rsp+90h] [rbp+18h] BYREF

  v4 = 0LL;
  BytesReturned = _wcsnicmp(Src, L"\\Device\\MUP", 0xBuLL);
  if ( BytesReturned )
  {
    v13 = -1LL;
    FileW = CreateFileW(v6, v5, v7, v8, lpOutBuffer, nOutBufferSize, lpBytesReturned);
    if ( FileW != (HANDLE)-1LL )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( Src[v15] );
      v16 = 2 * v15 + 4;
      Heap = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), KernelBaseGlobalData, v16);
      v18 = Heap;
      if ( Heap )
      {
        do
        {
          ++v13;
        }
        while ( Src[v13] );
        v19 = 2 * v13;
        *Heap = v19;
        memcpy_0(Heap + 1, Src, v19);
        v20 = 536;
        while ( 1 )
        {
          if ( v4 )
          {
            RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v4);
          }
          v21 = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), KernelBaseGlobalData, v20);
          v4 = v21;
          if ( !v21 )
          {
            goto LABEL_41;
          }
          v22 = (WCHAR *)(v21 + 1);
          v11 = DeviceIoControl(FileW, 0x6D0030u, v18, v16, v21 + 1, v20 - 8, &BytesReturned, v27);
          v20 = *(_DWORD *)v22 + 16;
          if ( v11 )
          {
            break;
          }
          if ( LODWORD(KeGetPcr()->NtTib.Self[1].Self) != 234 )
          {
            RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v4);
LABEL_18:
            v4 = 0LL;
            goto LABEL_43;
          }
        }
        RtlInitUnicodeString(&DestinationString, v22 + 2);
        if ( DestinationString.Length != 96 && (DestinationString.Length != 98 || DestinationString.Buffer[48] != 92)
          || *DestinationString.Buffer != 92
          || DestinationString.Buffer[1] != 63 && DestinationString.Buffer[1] != 92
          || DestinationString.Buffer[2] != 63
          || DestinationString.Buffer[3] != 92
          || DestinationString.Buffer[4] != 86
          || DestinationString.Buffer[5] != 111
          || DestinationString.Buffer[6] != 108
          || DestinationString.Buffer[7] != 117
          || DestinationString.Buffer[8] != 109
          || DestinationString.Buffer[9] != 101
          || DestinationString.Buffer[10] != 123
          || DestinationString.Buffer[19] != 45
          || DestinationString.Buffer[24] != 45
          || DestinationString.Buffer[29] != 45
          || DestinationString.Buffer[34] != 45
          || DestinationString.Buffer[47] != 125 )
        {
          v23 = *(_DWORD *)v22;
          *a2 = v4;
          *v4 = 0x5C003F005C005CLL;
          memmove_0(v22, v22 + 2, v23);
          *((_WORD *)v4 + ((unsigned __int64)v23 >> 1) + 4) = 0;
          goto LABEL_18;
        }
        RtlSetLastWin32Error(3u);
      }
      else
      {
LABEL_41:
        RtlSetLastWin32Error(8u);
      }
      v11 = 0;
LABEL_43:
      CloseHandle(FileW);
      if ( v4 )
      {
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v4);
      }
      if ( v18 )
      {
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v18);
      }
      return v11;
    }
  }
  else
  {
    v9 = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), KernelBaseGlobalData, 0x10uLL);
    *a2 = v9;
    v10 = v9;
    if ( v9 )
    {
      *(_QWORD *)v9 = *(_QWORD *)L"\\\\?\\UNC";
      v9[2] = *(_DWORD *)L"UNC";
      *((_WORD *)v9 + 6) = aUnc[6];
      result = 1LL;
      *((_WORD *)v10 + 7) = 0;
      return result;
    }
    RtlSetLastWin32Error(8u);
  }
  return 0;
}
