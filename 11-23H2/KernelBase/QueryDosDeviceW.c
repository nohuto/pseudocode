/*
 * XREFs of QueryDosDeviceW @ 0x18002E2C0
 * Callers:
 *     GetInstalledMUILanguages @ 0x18016F86C (GetInstalledMUILanguages.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     wcscmp_0 @ 0x1800EBC37 (wcscmp_0.c)
 *     FindSymbolicLinkEntry @ 0x180177810 (FindSymbolicLinkEntry.c)
 *     IsGlobalDeviceMap @ 0x1801778A0 (IsGlobalDeviceMap.c)
 */

DWORD __stdcall QueryDosDeviceW(LPCWSTR lpDeviceName, LPWSTR lpTargetPath, DWORD ucchMax)
{
  LPWSTR v4; // rdi
  int v6; // eax
  int v7; // ebx
  unsigned __int16 *Heap; // r15
  DWORD v9; // r14d
  ULONG v10; // esi
  unsigned int v11; // eax
  NTSTATUS v12; // eax
  unsigned __int16 *v13; // r13
  size_t v14; // r8
  unsigned int v15; // edx
  unsigned int v16; // ecx
  WCHAR *v17; // rdi
  NTSTATUS v18; // eax
  unsigned __int16 *v19; // rsi
  LPWSTR v20; // r13
  __int64 v21; // r14
  WCHAR *v22; // rdi
  int v24; // [rsp+40h] [rbp-D8h]
  DWORD v25; // [rsp+44h] [rbp-D4h]
  ULONG v26; // [rsp+44h] [rbp-D4h]
  unsigned __int16 i; // [rsp+48h] [rbp-D0h]
  DWORD BufferLength; // [rsp+4Ch] [rbp-CCh]
  HANDLE FileHandle; // [rsp+50h] [rbp-C8h] BYREF
  PVOID P; // [rsp+58h] [rbp-C0h]
  ULONG DataWritten; // [rsp+60h] [rbp-B8h] BYREF
  unsigned int v32; // [rsp+64h] [rbp-B4h]
  ULONG Context; // [rsp+68h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-A8h] BYREF
  unsigned int v35; // [rsp+80h] [rbp-98h]
  unsigned __int16 *v36; // [rsp+88h] [rbp-90h]
  HANDLE SymbolicLinkHandle; // [rsp+90h] [rbp-88h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-80h] BYREF
  LPWSTR v39; // [rsp+C8h] [rbp-50h]
  _OWORD Source1[2]; // [rsp+D0h] [rbp-48h] BYREF
  LPWSTR v41; // [rsp+128h] [rbp+10h]
  char v42; // [rsp+138h] [rbp+20h] BYREF

  v41 = lpTargetPath;
  v4 = lpTargetPath;
  FileHandle = 0LL;
  Context = 0;
  v42 = 0;
  v39 = lpTargetPath;
  RtlInitUnicodeString(&DestinationString, L"\\??");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = NtOpenDirectoryObject(&FileHandle, 1u, &ObjectAttributes);
  v7 = v6;
  v24 = v6;
  if ( v6 < 0 )
  {
    BaseSetLastNTError(v6);
    return 0;
  }
  v25 = 0;
  Heap = 0LL;
  P = 0LL;
  if ( !lpDeviceName )
  {
    if ( *(_BYTE *)(BaseStaticServerData + 2508) == 1 )
    {
      v7 = IsGlobalDeviceMap(FileHandle);
      v24 = v7;
    }
    v32 = 0;
    memset(Source1, 0, sizeof(Source1));
    if ( ucchMax <= 0x7FFFFFFF )
    {
      v10 = 2 * ucchMax;
      BufferLength = 2 * ucchMax;
      v11 = 2 * ucchMax;
    }
    else
    {
      v10 = -1;
      BufferLength = -1;
      v11 = -1;
    }
    for ( i = 0; ; ++i )
    {
      Heap = 0LL;
      P = 0LL;
      if ( i >= 3u )
        break;
      Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v11);
      P = Heap;
      if ( !Heap )
      {
LABEL_31:
        v7 = -1073741670;
        goto LABEL_19;
      }
      v10 = BufferLength;
      v12 = NtQueryDirectoryObject(FileHandle, Heap, BufferLength, 0, 1u, &Context, &DataWritten);
      v7 = v12;
      v24 = v12;
      if ( v12 < 0 )
      {
        if ( v12 != -2147483622 )
          goto LABEL_87;
        v7 = 0;
        v24 = 0;
        v4 = v41;
        goto LABEL_48;
      }
      if ( v12 != 261 )
      {
        v13 = Heap;
        v36 = Heap;
        v4 = v41;
        while ( RtlCompareMemory(Source1, v13, 0x20uLL) != 32 )
        {
          if ( !wcscmp_0(*((const wchar_t **)v13 + 3), L"SymbolicLink") )
          {
            v14 = *v13;
            v15 = *v13 >> 1;
            v35 = v15;
            if ( v25 > ucchMax || v15 > ucchMax - v25 || ucchMax - v15 - v25 < 2 )
              goto LABEL_18;
            memcpy_0(v4, *((const void **)v13 + 1), v14);
            v16 = v35;
            v17 = &v4[v35];
            *v17 = 0;
            v4 = v17 + 1;
            v41 = v4;
            v25 += v16 + 1;
            ++v32;
          }
          v13 += 16;
          v36 = v13;
        }
        break;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      Heap = 0LL;
      P = 0LL;
      v10 = BufferLength;
      if ( BufferLength == -1 )
      {
        v4 = v41;
        v7 = v24;
        break;
      }
      if ( -1 - BufferLength < BufferLength )
      {
        v10 = -1;
        BufferLength = -1;
        v11 = -1;
      }
      else
      {
        v10 = 2 * BufferLength;
        v11 = 2 * BufferLength;
        BufferLength *= 2;
      }
      v4 = v41;
      v7 = v24;
    }
    if ( v7 == 261 )
      goto LABEL_18;
LABEL_48:
    if ( *(_BYTE *)(BaseStaticServerData + 2508) == 1 )
    {
      if ( v7 < 0 )
        goto LABEL_87;
      if ( v42 == 1 )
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
        v24 = v7;
        if ( v7 < 0 )
        {
          FileHandle = 0LL;
          goto LABEL_87;
        }
        while ( i < 3u )
        {
          if ( !Heap )
          {
            Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v10);
            P = Heap;
            if ( !Heap )
              goto LABEL_31;
            v4 = v41;
            v10 = BufferLength;
          }
          v18 = NtQueryDirectoryObject(FileHandle, Heap, v10, 0, 1u, &Context, &DataWritten);
          v7 = v18;
          v24 = v18;
          if ( v18 < 0 )
          {
            if ( v18 != -2147483622 )
              goto LABEL_87;
            v7 = 0;
            v24 = 0;
            goto LABEL_82;
          }
          if ( v18 != 261 )
          {
            v19 = Heap;
            v36 = Heap;
            v20 = v39;
            while ( RtlCompareMemory(Source1, v19, 0x20uLL) != 32 )
            {
              if ( !wcscmp_0(*((const wchar_t **)v19 + 3), L"SymbolicLink")
                && !(unsigned int)FindSymbolicLinkEntry(*((_QWORD *)v19 + 1), v20, v32, &v42)
                && !v42 )
              {
                v21 = *v19 >> 1;
                if ( v25 > ucchMax || (unsigned int)v21 > ucchMax - v25 || ucchMax - (_DWORD)v21 - v25 < 2 )
                {
                  v7 = -1073741789;
                  v24 = -1073741789;
                  goto LABEL_87;
                }
                memcpy_0(v4, *((const void **)v19 + 1), *v19);
                v22 = &v4[v21];
                *v22 = 0;
                v4 = v22 + 1;
                v25 += v21 + 1;
              }
              v19 += 16;
              v36 = v19;
            }
            break;
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          Heap = 0LL;
          P = 0LL;
          if ( BufferLength == -1 )
          {
            v4 = v41;
            v7 = v24;
            break;
          }
          if ( -1 - BufferLength < BufferLength )
          {
            v10 = -1;
            BufferLength = -1;
          }
          else
          {
            v10 = 2 * BufferLength;
            BufferLength *= 2;
          }
          ++i;
          v4 = v41;
          v7 = v24;
        }
        if ( v7 == 261 )
          goto LABEL_18;
      }
    }
    if ( v7 < 0 )
      goto LABEL_87;
LABEL_82:
    if ( !v25 )
    {
      if ( !ucchMax )
        goto LABEL_18;
      *v4++ = 0;
      v25 = 1;
    }
    if ( v25 < ucchMax )
    {
      *v4 = 0;
      ++v25;
      goto LABEL_87;
    }
LABEL_18:
    v7 = -1073741789;
LABEL_19:
    v24 = v7;
    goto LABEL_87;
  }
  RtlInitUnicodeString(&DestinationString, lpDeviceName);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = FileHandle;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = NtOpenSymbolicLinkObject(&SymbolicLinkHandle, 1u, &ObjectAttributes);
  v24 = v7;
  if ( v7 < 0 )
    goto LABEL_87;
  DestinationString.Buffer = v4;
  DestinationString.Length = 0;
  if ( ucchMax > 0x7FFFFFFF )
    v9 = -1;
  else
    v9 = 2 * ucchMax;
  DestinationString.MaximumLength = -1;
  if ( v9 <= 0xFFFF )
    DestinationString.MaximumLength = v9;
  DataWritten = 0;
  v7 = NtQuerySymbolicLinkObject(SymbolicLinkHandle, &DestinationString, &DataWritten);
  v24 = v7;
  NtClose(SymbolicLinkHandle);
  if ( v7 < 0 )
    goto LABEL_87;
  v26 = DataWritten >> 1;
  if ( !(DataWritten >> 1) || v4[(DataWritten >> 1) - 1] )
  {
    if ( v26 >= ucchMax )
      goto LABEL_17;
    v4[v26++] = 0;
  }
  if ( v26 >= ucchMax )
  {
LABEL_17:
    v25 = 0;
    goto LABEL_18;
  }
  v4[v26] = 0;
  v25 = v26 + 1;
LABEL_87:
  if ( FileHandle )
    NtClose(FileHandle);
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v7 = v24;
  }
  if ( v7 < 0 )
  {
    v25 = 0;
    BaseSetLastNTError(v7);
  }
  return v25;
}
