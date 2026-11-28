/*
 * XREFs of GetVolumeNameForRoot @ 0x18001D010
 * Callers:
 *     GetVolumeNameForVolumeMountPointW @ 0x18001ECD0 (GetVolumeNameForVolumeMountPointW.c)
 *     GetVolumePathNameInternalW @ 0x18001EEF0 (GetVolumePathNameInternalW.c)
 * Callees:
 *     DeviceIoControl @ 0x18001BA40 (DeviceIoControl.c)
 *     CreateFileInternal @ 0x18001E284 (CreateFileInternal.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline @ 0x18011E714 (Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C74 (IsBrokeredCreateDirectoryWPresent.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall GetVolumeNameForRoot(const WCHAR *a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r12
  USHORT Length; // cx
  PWCH Buffer; // rdx
  WCHAR *v7; // r8
  unsigned __int64 v8; // rax
  int v9; // ebx
  BOOL v10; // ebx
  WCHAR *Heap; // rax
  _QWORD *v12; // r14
  _DWORD *v13; // rsi
  BOOL v14; // r8d
  void *FileInternal; // rax
  __int64 v16; // rcx
  BOOL i; // eax
  BOOL v18; // ebx
  unsigned int j; // edx
  __int16 v20; // r8
  __int64 v21; // rax
  __int16 v22; // cx
  DWORD v24; // ebx
  PVOID v25; // rax
  ULONG v26; // eax
  ULONG v27; // ecx
  _UNICODE_STRING NtPathName; // [rsp+40h] [rbp-C0h] BYREF
  DWORD BytesReturned; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE FileHandle; // [rsp+58h] [rbp-A8h] BYREF
  int v31; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+64h] [rbp-9Ch]
  int v33; // [rsp+6Ch] [rbp-94h]
  __m128i si128; // [rsp+70h] [rbp-90h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-50h] BYREF
  USHORT OutBuffer; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE Src[526]; // [rsp+C2h] [rbp-3Eh] BYREF

  v3 = a3;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  NtPathName = 0LL;
  IoStatusBlock = 0LL;
  if ( !RtlDosPathNameToNtPathName_U(a1, &NtPathName, 0LL, 0LL) )
  {
    RtlSetLastWin32Error(3u);
    return 0LL;
  }
  Length = NtPathName.Length;
  Buffer = NtPathName.Buffer;
  v7 = &NtPathName.Buffer[(unsigned __int64)NtPathName.Length >> 1];
  if ( *(v7 - 1) == 92 )
  {
    *(v7 - 1) = 0;
    Buffer = NtPathName.Buffer;
    Length = NtPathName.Length - 2;
    NtPathName.Length -= 2;
  }
  if ( Length >= 4u )
  {
    v8 = (unsigned __int64)Length >> 1;
    if ( Buffer[v8 - 1] == 58 )
      NtPathName.Buffer[((unsigned __int64)NtPathName.Length >> 1) - 2] = toupper(Buffer[v8 - 2]);
  }
  ObjectAttributes.ObjectName = &NtPathName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 3u, 0x10u);
  if ( v9 < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
    v26 = RtlNtStatusToDosError(v9);
    RtlSetLastWin32Error(v26);
    return 0LL;
  }
  v10 = DeviceIoControl(FileHandle, 0x4D0008u, 0LL, 0, &OutBuffer, 0x208u, &BytesReturned, 0LL);
  NtClose(FileHandle);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  if ( !v10 )
    return 0LL;
  NtPathName.Length = OutBuffer;
  NtPathName.MaximumLength = OutBuffer + 2;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned __int16)(OutBuffer + 2));
  NtPathName.Buffer = Heap;
  if ( !Heap )
  {
    RtlSetLastWin32Error(8u);
    return 0LL;
  }
  memcpy_0(Heap, Src, OutBuffer);
  NtPathName.Buffer[(unsigned __int64)NtPathName.Length >> 1] = 0;
  v12 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, NtPathName.Length + 24LL);
  if ( v12 )
  {
    *(_OWORD *)v12 = 0LL;
    v12[2] = 0LL;
    *((_DWORD *)v12 + 4) = 24;
    *((_WORD *)v12 + 10) = NtPathName.Length;
    memcpy_0(v12 + 3, NtPathName.Buffer, NtPathName.Length);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
    v13 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20uLL);
    if ( v13 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffff0000000000000000);
      v31 = 32;
      v32 = 128LL;
      v33 = 0;
      v14 = Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline() != 0;
      FileInternal = (void *)CreateFileInternal((unsigned int)L"\\\\.\\MountPointManager", 0, 3, 3, (__int64)&v31, v14);
      if ( FileInternal != (void *)-1LL )
      {
        FileHandle = FileInternal;
        for ( i = DeviceIoControl(FileInternal, 0x6D0008u, v12, NtPathName.Length + 24, v13, 0x20u, &BytesReturned, 0LL);
              ;
              i = DeviceIoControl(
                    FileHandle,
                    0x6D0008u,
                    v12,
                    NtPathName.Length + 24,
                    v25,
                    BytesReturned,
                    &BytesReturned,
                    0LL) )
        {
          v18 = i;
          if ( i || NtCurrentTeb()->LastErrorValue != 234 )
            break;
          BytesReturned = *v13;
          v24 = BytesReturned;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
          v25 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v24);
          v13 = v25;
          if ( !v25 )
          {
            CloseHandle(FileHandle);
            goto LABEL_50;
          }
        }
        CloseHandle(FileHandle);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
        if ( v18 )
        {
          for ( j = 0; j < v13[1]; ++j )
          {
            v20 = v13[6 * j + 3];
            v21 = (unsigned int)v13[6 * j + 2];
            if ( (v20 == 96 || v20 == 98 && *(_WORD *)((char *)v13 + v21 + 96) == 92)
              && *(_WORD *)((char *)v13 + v21) == 92 )
            {
              v22 = *(_WORD *)((char *)v13 + v21 + 2);
              if ( (v22 == 63 || v22 == 92)
                && *(_WORD *)((char *)v13 + v21 + 4) == 63
                && *(_WORD *)((char *)v13 + v21 + 6) == 92
                && *(_WORD *)((char *)v13 + v21 + 8) == 86
                && *(_WORD *)((char *)v13 + v21 + 10) == 111
                && *(_WORD *)((char *)v13 + v21 + 12) == 108
                && *(_WORD *)((char *)v13 + v21 + 14) == 117
                && *(_WORD *)((char *)v13 + v21 + 16) == 109
                && *(_WORD *)((char *)v13 + v21 + 18) == 101
                && *(_WORD *)((char *)v13 + v21 + 20) == 123
                && *(_WORD *)((char *)v13 + v21 + 38) == 45
                && *(_WORD *)((char *)v13 + v21 + 48) == 45
                && *(_WORD *)((char *)v13 + v21 + 58) == 45
                && *(_WORD *)((char *)v13 + v21 + 68) == 45
                && *(_WORD *)((char *)v13 + v21 + 94) == 125
                && v20 == 96
                && v22 == 63 )
              {
                if ( (unsigned __int64)(2 * v3) >= 0x64 )
                {
                  *(_OWORD *)a2 = *(_OWORD *)((char *)v13 + v21);
                  *(_OWORD *)(a2 + 16) = *(_OWORD *)((char *)v13 + v21 + 16);
                  *(_OWORD *)(a2 + 32) = *(_OWORD *)((char *)v13 + v21 + 32);
                  *(_OWORD *)(a2 + 48) = *(_OWORD *)((char *)v13 + v21 + 48);
                  *(_OWORD *)(a2 + 64) = *(_OWORD *)((char *)v13 + v21 + 64);
                  *(_OWORD *)(a2 + 80) = *(_OWORD *)((char *)v13 + v21 + 80);
                  *(_WORD *)(a2 + 2) = 92;
                  *(_DWORD *)(a2 + 96) = 92;
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
                  return 1LL;
                }
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
                v27 = 206;
                goto LABEL_49;
              }
            }
          }
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
        v27 = 87;
LABEL_49:
        RtlSetLastWin32Error(v27);
        return 0LL;
      }
      IsBrokeredCreateDirectoryWPresent(v16);
      FileHandle = (HANDLE)-1LL;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    }
    else
    {
LABEL_50:
      RtlSetLastWin32Error(8u);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    return 0LL;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  RtlSetLastWin32Error(8u);
  return 0LL;
}
