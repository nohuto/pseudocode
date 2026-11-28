/*
 * XREFs of DeleteVolumeMountPointW @ 0x1800AE200
 * Callers:
 *     InternalRemoveDirectoryW @ 0x18007E24C (InternalRemoveDirectoryW.c)
 * Callees:
 *     GetDriveTypeW @ 0x180028230 (GetDriveTypeW.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     DeviceIoControl @ 0x18002B8E0 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     DeleteVolumeNameForRoot @ 0x1800AE2BC (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x180177AB0 (NotifyMountMgr.c)
 */

BOOL __stdcall DeleteVolumeMountPointW(LPCWSTR lpszVolumeMountPoint)
{
  NTSTATUS inited; // eax
  LPCWSTR v3; // rcx
  NTSTATUS v5; // ecx
  HANDLE FileW; // rax
  HANDLE v7; // rbp
  _WORD *Heap; // rdi
  ULONG v9; // ecx
  char *v10; // rbx
  BOOL v11; // r14d
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  DWORD BytesReturned; // [rsp+80h] [rbp+8h] BYREF

  if ( !lpszVolumeMountPoint )
    goto LABEL_50;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpszVolumeMountPoint);
  if ( inited < 0 )
  {
    v5 = inited;
LABEL_11:
    BaseSetLastNTError(v5);
    return 0;
  }
  if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92 )
  {
    v5 = -1073741773;
    goto LABEL_11;
  }
  if ( GetDriveTypeW(lpszVolumeMountPoint) == 4 )
  {
LABEL_50:
    v9 = 87;
    goto LABEL_51;
  }
  if ( DestinationString.Length == 6 )
  {
    if ( DestinationString.Buffer[1] == 58 )
    {
      v3 = lpszVolumeMountPoint;
      return DeleteVolumeNameForRoot(v3);
    }
  }
  else if ( DestinationString.Length == 14
         && *(_DWORD *)DestinationString.Buffer == 6029404
         && (DestinationString.Buffer[2] == 46 || DestinationString.Buffer[2] == 63)
         && DestinationString.Buffer[3] == 92
         && DestinationString.Buffer[5] == 58 )
  {
    v3 = lpszVolumeMountPoint + 4;
    return DeleteVolumeNameForRoot(v3);
  }
  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0xC0000000, 3u, 0LL, 3u, 0x80u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( FileW == (HANDLE)-1LL )
    return 0;
  CloseHandle(FileW);
  v7 = CreateFileW(lpszVolumeMountPoint, 0xC0000000, 7u, 0LL, 3u, 0x2200080u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( v7 == (HANDLE)-1LL )
    return 0;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  if ( !Heap )
  {
    CloseHandle(v7);
    v9 = 8;
LABEL_51:
    RtlSetLastWin32Error(v9);
    return 0;
  }
  if ( !DeviceIoControl(v7, 0x900A8u, 0LL, 0, Heap, 0x4000u, &BytesReturned, 0LL) || *(_DWORD *)Heap != -1610612733 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    CloseHandle(v7);
    return 0;
  }
  v10 = (char *)Heap + (unsigned __int16)Heap[4];
  if ( Heap[5] != 96 && (Heap[5] != 98 || *((_WORD *)v10 + 56) != 92)
    || *((_WORD *)v10 + 8) != 92
    || *((_WORD *)v10 + 9) != 63 && *((_WORD *)v10 + 9) != 92
    || *((_WORD *)v10 + 10) != 63
    || *(_DWORD *)(v10 + 22) != 5636188
    || *((_WORD *)v10 + 13) != 111
    || *((_WORD *)v10 + 14) != 108
    || *((_WORD *)v10 + 15) != 117
    || *((_WORD *)v10 + 16) != 109
    || *((_WORD *)v10 + 17) != 101
    || *((_WORD *)v10 + 18) != 123
    || *((_WORD *)v10 + 27) != 45
    || *((_WORD *)v10 + 32) != 45
    || *((_WORD *)v10 + 37) != 45
    || *((_WORD *)v10 + 42) != 45
    || *((_WORD *)v10 + 55) != 125
    || Heap[5] != 98
    || *((_WORD *)v10 + 9) != 63 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    CloseHandle(v7);
    goto LABEL_50;
  }
  Heap[2] = 0;
  v11 = DeviceIoControl(v7, 0x900ACu, Heap, 8u, 0LL, 0, &BytesReturned, 0LL);
  CloseHandle(v7);
  if ( v11 )
  {
    *((_WORD *)v10 + 9) = 92;
    *((_WORD *)v10 + 57) = 0;
    NotifyMountMgr(lpszVolumeMountPoint, v10 + 16, 0LL);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v11;
}
