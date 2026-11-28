/*
 * XREFs of DeleteVolumeNameForRoot @ 0x1800AE2BC
 * Callers:
 *     DeleteVolumeMountPointW @ 0x1800AE200 (DeleteVolumeMountPointW.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     DeviceIoControl @ 0x18002B8E0 (DeviceIoControl.c)
 */

__int64 __fastcall DeleteVolumeNameForRoot(unsigned __int16 *a1)
{
  char *Heap; // rax
  unsigned int v3; // edi
  char *v4; // rbx
  __int16 v5; // ax
  char *v6; // rax
  void *v7; // r8
  void *v8; // rsi
  PVOID v9; // r14
  HANDLE FileW; // rbp
  DWORD BytesReturned; // [rsp+68h] [rbp+10h] BYREF

  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x1EuLL);
  v3 = 0;
  v4 = Heap;
  if ( !Heap )
    goto LABEL_9;
  *(_OWORD *)Heap = *(_OWORD *)L"\\DosDevices\\";
  *((_QWORD *)Heap + 2) = *(_QWORD *)L"ces\\";
  v5 = toupper(*a1);
  *(_DWORD *)(v4 + 26) = 58;
  *((_WORD *)v4 + 12) = v5;
  v6 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x34uLL);
  v7 = v4;
  v8 = v6;
  if ( !v6 )
  {
LABEL_8:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
LABEL_9:
    RtlSetLastWin32Error(8u);
    return 0LL;
  }
  *(_OWORD *)v6 = 0LL;
  *((_QWORD *)v6 + 2) = 0LL;
  *((_WORD *)v6 + 2) = 28;
  *(_DWORD *)v6 = 24;
  *(_OWORD *)(v6 + 24) = *(_OWORD *)v4;
  *((_QWORD *)v6 + 5) = *((_QWORD *)v4 + 2);
  *((_DWORD *)v6 + 12) = *((_DWORD *)v4 + 6);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  v9 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x638uLL);
  if ( !v9 )
  {
    v7 = v8;
    goto LABEL_8;
  }
  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0xC0000000, 3u, 0LL, 3u, 0x80u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( FileW != (HANDLE)-1LL )
  {
    v3 = DeviceIoControl(FileW, 0x6DC004u, v8, 0x34u, v9, 0x638u, &BytesReturned, 0LL);
    CloseHandle(FileW);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  return v3;
}
