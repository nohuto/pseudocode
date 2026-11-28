/*
 * XREFs of WaitNamedPipeW @ 0x18007CD60
 * Callers:
 *     CallNamedPipeW @ 0x1800AF340 (CallNamedPipeW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

BOOL __stdcall WaitNamedPipeW(LPCWSTR lpNamedPipeName, DWORD nTimeOut)
{
  __int64 v2; // rsi
  USHORT Length; // dx
  unsigned int v5; // ecx
  WCHAR *v6; // rdi
  __int32 v7; // eax
  const WCHAR *v8; // rdx
  _UNICODE_STRING *p_Destination; // rcx
  NTSTATUS v10; // ebx
  ULONG InputBufferLength; // edi
  _DWORD *Heap; // rax
  _DWORD *InputBuffer; // rbx
  char v14; // al
  NTSTATUS v15; // edi
  NTSTATUS v17; // ecx
  PCHAR v18; // rbx
  __int16 v19; // ax
  WCHAR *v20; // rax
  STRING String2; // [rsp+50h] [rbp-59h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-49h] BYREF
  _UNICODE_STRING Destination; // [rsp+70h] [rbp-39h] BYREF
  _UNICODE_STRING v24; // [rsp+80h] [rbp-29h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-19h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C0h] [rbp+17h] BYREF
  _IO_STATUS_BLOCK v27; // [rsp+D0h] [rbp+27h] BYREF
  HANDLE FileHandle; // [rsp+120h] [rbp+77h] BYREF

  v2 = nTimeOut;
  if ( RtlCreateUnicodeString(&DestinationString, lpNamedPipeName) )
  {
    Length = DestinationString.Length;
    v5 = 0;
    if ( (DestinationString.Length & 0xFFFE) != 0 )
    {
      do
      {
        if ( DestinationString.Buffer[v5] == 47 )
        {
          DestinationString.Buffer[v5] = 92;
          Length = DestinationString.Length;
        }
        ++v5;
      }
      while ( v5 < Length >> 1 );
    }
    String2 = (STRING)DestinationString;
    v6 = 0LL;
    v7 = RtlDetermineDosPathNameType_U(lpNamedPipeName) - 1;
    if ( v7 )
    {
      if ( v7 == 5 )
      {
        RtlInitUnicodeString(&v24, L"\\\\.\\pipe\\");
        if ( RtlPrefixString((const STRING *)&v24, &String2, 1u) )
        {
          String2.Buffer += 18;
          v8 = L"\\DosDevices\\pipe\\";
          p_Destination = &Destination;
          String2.Length -= 18;
LABEL_10:
          RtlInitUnicodeString(p_Destination, v8);
          ObjectAttributes.ObjectName = &Destination;
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v10 = NtOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u);
          if ( v6 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
          if ( v10 >= 0 )
          {
            InputBufferLength = String2.Length + 14;
            Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, InputBufferLength);
            InputBuffer = Heap;
            if ( Heap )
            {
              if ( (_DWORD)v2 )
              {
                if ( (_DWORD)v2 == -1 )
                {
                  *Heap = 0;
                  Heap[1] = 0x80000000;
                }
                else
                {
                  *(_QWORD *)Heap = -10000 * v2;
                }
                v14 = 1;
              }
              else
              {
                *(_QWORD *)Heap = 0LL;
                v14 = 0;
              }
              *((_BYTE *)InputBuffer + 12) = v14;
              InputBuffer[2] = String2.Length;
              memcpy_0((char *)InputBuffer + 14, String2.Buffer, String2.Length);
              RtlFreeUnicodeString(&DestinationString);
              v15 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &v27, 0x110018u, InputBuffer, InputBufferLength, 0LL, 0);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, InputBuffer);
              NtClose(FileHandle);
              if ( v15 >= 0 )
                return 1;
              v17 = v15;
              goto LABEL_37;
            }
            RtlFreeUnicodeString(&DestinationString);
            NtClose(FileHandle);
            goto LABEL_22;
          }
          RtlFreeUnicodeString(&DestinationString);
          v17 = v10;
LABEL_37:
          BaseSetLastNTError(v17);
          return 0;
        }
LABEL_36:
        RtlFreeUnicodeString(&DestinationString);
        v17 = -1073741765;
        goto LABEL_37;
      }
      BaseSetLastNTError(-1073741765);
    }
    else
    {
      v18 = String2.Buffer + 4;
      v19 = *((_WORD *)String2.Buffer + 2);
      if ( !v19 )
        goto LABEL_36;
      do
      {
        if ( v19 == 92 )
          break;
        v18 += 2;
        v19 = *(_WORD *)v18;
      }
      while ( *(_WORD *)v18 );
      if ( !*(_WORD *)v18 || _wcsnicmp((const wchar_t *)v18 + 1, L"pipe\\", 5uLL) )
        goto LABEL_36;
      String2.Buffer += 4;
      String2.Length = (_WORD)v18 - LOWORD(String2.Buffer) + 10;
      String2.MaximumLength = String2.Length;
      Destination.MaximumLength = (_WORD)v18 - LOWORD(String2.Buffer) + 44;
      v20 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, Destination.MaximumLength);
      Destination.Buffer = v20;
      v6 = v20;
      if ( v20 )
      {
        *(_OWORD *)v20 = *(_OWORD *)L"\\DosDevices\\UNC\\";
        *((_OWORD *)v20 + 1) = *(_OWORD *)L"ces\\UNC\\";
        Destination.Length = 32;
        RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)&String2);
        v8 = (const WCHAR *)(v18 + 12);
        p_Destination = (_UNICODE_STRING *)&String2;
        goto LABEL_10;
      }
      RtlSetLastWin32Error(8u);
    }
    RtlFreeUnicodeString(&DestinationString);
    return 0;
  }
LABEL_22:
  RtlSetLastWin32Error(8u);
  return 0;
}
