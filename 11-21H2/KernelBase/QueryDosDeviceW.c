/*
 * XREFs of QueryDosDeviceW @ 0x1800456D0
 * Callers:
 *     GetInstalledMUILanguages @ 0x180143530 (GetInstalledMUILanguages.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     wcscmp_0 @ 0x1800C6087 (wcscmp_0.c)
 *     FindSymbolicLinkEntry @ 0x18014B798 (FindSymbolicLinkEntry.c)
 *     IsGlobalDeviceMap @ 0x18014B828 (IsGlobalDeviceMap.c)
 */

DWORD __stdcall QueryDosDeviceW(LPCWSTR lpDeviceName, LPWSTR lpTargetPath, DWORD ucchMax)
{
  LPWSTR v4; // rdi
  int v6; // eax
  int v7; // ebx
  unsigned __int16 *Heap; // r14
  DWORD v9; // esi
  NTSTATUS v10; // eax
  unsigned __int16 *v11; // rsi
  __int64 v12; // r13
  WCHAR *v13; // rdi
  NTSTATUS v14; // eax
  unsigned __int16 *v15; // rsi
  LPWSTR v16; // r13
  __int64 v17; // r15
  WCHAR *v18; // rdi
  int v20; // [rsp+40h] [rbp-D8h]
  DWORD v21; // [rsp+44h] [rbp-D4h]
  ULONG v22; // [rsp+44h] [rbp-D4h]
  unsigned __int16 i; // [rsp+48h] [rbp-D0h]
  DWORD BufferLength; // [rsp+4Ch] [rbp-CCh]
  HANDLE FileHandle; // [rsp+50h] [rbp-C8h] BYREF
  PVOID P; // [rsp+58h] [rbp-C0h]
  ULONG DataWritten; // [rsp+60h] [rbp-B8h] BYREF
  unsigned int v28; // [rsp+64h] [rbp-B4h]
  ULONG Context; // [rsp+68h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-A8h] BYREF
  unsigned __int16 *v31; // [rsp+80h] [rbp-98h]
  HANDLE SymbolicLinkHandle; // [rsp+88h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-88h] BYREF
  LPWSTR v34; // [rsp+C0h] [rbp-58h]
  _OWORD Source1[2]; // [rsp+C8h] [rbp-50h] BYREF
  LPWSTR v36; // [rsp+128h] [rbp+10h]
  char v37; // [rsp+138h] [rbp+20h] BYREF

  v36 = lpTargetPath;
  v4 = lpTargetPath;
  FileHandle = 0LL;
  Context = 0;
  v37 = 0;
  v34 = lpTargetPath;
  RtlInitUnicodeString(&DestinationString, L"\\??");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = NtOpenDirectoryObject(&FileHandle, 1u, &ObjectAttributes);
  v7 = v6;
  v20 = v6;
  if ( v6 < 0 )
  {
    BaseSetLastNTError(v6);
    return 0;
  }
  v21 = 0;
  Heap = 0LL;
  P = 0LL;
  if ( !lpDeviceName )
  {
    if ( *(_BYTE *)(BaseStaticServerData + 2508) == 1 )
    {
      v7 = IsGlobalDeviceMap(FileHandle);
      v20 = v7;
    }
    v28 = 0;
    memset(Source1, 0, sizeof(Source1));
    if ( ucchMax <= 0x7FFFFFFF )
    {
      v9 = 2 * ucchMax;
      BufferLength = 2 * ucchMax;
    }
    else
    {
      BufferLength = -1;
      v9 = -1;
    }
    for ( i = 0; ; ++i )
    {
      Heap = 0LL;
      P = 0LL;
      if ( i >= 3u )
        break;
      Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v9);
      P = Heap;
      if ( !Heap )
      {
LABEL_30:
        v7 = -1073741670;
        goto LABEL_18;
      }
      v10 = NtQueryDirectoryObject(FileHandle, Heap, BufferLength, 0, 1u, &Context, &DataWritten);
      v7 = v10;
      v20 = v10;
      if ( v10 < 0 )
      {
        if ( v10 != -2147483622 )
          goto LABEL_86;
        v7 = 0;
        v20 = 0;
        v4 = v36;
        goto LABEL_39;
      }
      if ( v10 != 261 )
      {
        v11 = Heap;
        v31 = Heap;
        v4 = v36;
        while ( RtlCompareMemory(Source1, v11, 0x20uLL) != 32 )
        {
          if ( !wcscmp_0(*((const wchar_t **)v11 + 3), L"SymbolicLink") )
          {
            v12 = *v11 >> 1;
            if ( v21 > ucchMax || (unsigned int)v12 > ucchMax - v21 || ucchMax - (_DWORD)v12 - v21 < 2 )
              goto LABEL_17;
            memcpy_0(v4, *((const void **)v11 + 1), *v11);
            v13 = &v4[v12];
            *v13 = 0;
            v4 = v13 + 1;
            v36 = v4;
            v21 += v12 + 1;
            ++v28;
          }
          v11 += 16;
          v31 = v11;
        }
        break;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      Heap = 0LL;
      P = 0LL;
      if ( v9 == -1 )
      {
        v4 = v36;
        v7 = v20;
        break;
      }
      if ( ~v9 < v9 )
      {
        BufferLength = -1;
        v9 = -1;
      }
      else
      {
        v9 *= 2;
        BufferLength = v9;
      }
      v4 = v36;
      v7 = v20;
    }
    if ( v7 == 261 )
      goto LABEL_17;
LABEL_39:
    if ( *(_BYTE *)(BaseStaticServerData + 2508) == 1 )
    {
      if ( v7 < 0 )
        goto LABEL_86;
      if ( v37 == 1 )
      {
        if ( FileHandle )
        {
          NtClose(FileHandle);
          FileHandle = 0LL;
        }
        RtlInitUnicodeString(&DestinationString, L"\\GLOBAL??");
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 64;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v7 = NtOpenDirectoryObject(&FileHandle, 1u, &ObjectAttributes);
        v20 = v7;
        if ( v7 < 0 )
        {
          FileHandle = 0LL;
          goto LABEL_86;
        }
        while ( i < 3u )
        {
          if ( !Heap )
          {
            Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, BufferLength);
            P = Heap;
            if ( !Heap )
              goto LABEL_30;
            v4 = v36;
          }
          v14 = NtQueryDirectoryObject(FileHandle, Heap, BufferLength, 0, 1u, &Context, &DataWritten);
          v7 = v14;
          v20 = v14;
          if ( v14 < 0 )
          {
            if ( v14 != -2147483622 )
              goto LABEL_86;
            v7 = 0;
            v20 = 0;
            goto LABEL_81;
          }
          if ( v14 != 261 )
          {
            v15 = Heap;
            v31 = Heap;
            v16 = v34;
            while ( RtlCompareMemory(Source1, v15, 0x20uLL) != 32 )
            {
              if ( !wcscmp_0(*((const wchar_t **)v15 + 3), L"SymbolicLink")
                && !(unsigned int)FindSymbolicLinkEntry(*((_QWORD *)v15 + 1), v16, v28, &v37)
                && !v37 )
              {
                v17 = *v15 >> 1;
                if ( v21 > ucchMax || (unsigned int)v17 > ucchMax - v21 || ucchMax - (_DWORD)v17 - v21 < 2 )
                {
                  v7 = -1073741789;
                  v20 = -1073741789;
                  goto LABEL_86;
                }
                memcpy_0(v4, *((const void **)v15 + 1), *v15);
                v18 = &v4[v17];
                *v18 = 0;
                v4 = v18 + 1;
                v21 += v17 + 1;
              }
              v15 += 16;
              v31 = v15;
            }
            break;
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          Heap = 0LL;
          P = 0LL;
          if ( BufferLength == -1 )
          {
            v4 = v36;
            v7 = v20;
            break;
          }
          if ( -1 - BufferLength < BufferLength )
            BufferLength = -1;
          else
            BufferLength *= 2;
          ++i;
          v4 = v36;
          v7 = v20;
        }
        if ( v7 == 261 )
          goto LABEL_17;
      }
    }
    if ( v7 < 0 )
      goto LABEL_86;
LABEL_81:
    if ( !v21 )
    {
      if ( !ucchMax )
        goto LABEL_17;
      *v4++ = 0;
      v21 = 1;
    }
    if ( v21 < ucchMax )
    {
      *v4 = 0;
      ++v21;
      goto LABEL_86;
    }
LABEL_17:
    v7 = -1073741789;
LABEL_18:
    v20 = v7;
    goto LABEL_86;
  }
  RtlInitUnicodeString(&DestinationString, lpDeviceName);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = FileHandle;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = NtOpenSymbolicLinkObject(&SymbolicLinkHandle, 1u, &ObjectAttributes);
  v20 = v7;
  if ( v7 < 0 )
    goto LABEL_86;
  DestinationString.Buffer = v4;
  DestinationString.Length = 0;
  if ( ucchMax > 0x7FFFFFFF || 2 * ucchMax > 0xFFFF )
    DestinationString.MaximumLength = -1;
  else
    DestinationString.MaximumLength = 2 * ucchMax;
  DataWritten = 0;
  v7 = NtQuerySymbolicLinkObject(SymbolicLinkHandle, &DestinationString, &DataWritten);
  v20 = v7;
  NtClose(SymbolicLinkHandle);
  if ( v7 < 0 )
    goto LABEL_86;
  v22 = DataWritten >> 1;
  if ( !(DataWritten >> 1) || v4[(DataWritten >> 1) - 1] )
  {
    if ( v22 >= ucchMax )
      goto LABEL_16;
    v4[v22++] = 0;
  }
  if ( v22 >= ucchMax )
  {
LABEL_16:
    v21 = 0;
    goto LABEL_17;
  }
  v4[v22] = 0;
  v21 = v22 + 1;
LABEL_86:
  if ( FileHandle )
    NtClose(FileHandle);
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v7 = v20;
  }
  if ( v7 < 0 )
  {
    v21 = 0;
    BaseSetLastNTError(v7);
  }
  return v21;
}
