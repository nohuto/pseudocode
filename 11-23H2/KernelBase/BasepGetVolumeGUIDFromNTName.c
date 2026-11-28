/*
 * XREFs of BasepGetVolumeGUIDFromNTName @ 0x18008B7A4
 * Callers:
 *     GetFinalPathNameByHandleW @ 0x18008BC90 (GetFinalPathNameByHandleW.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     DeviceIoControl @ 0x18002B8E0 (DeviceIoControl.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall BasepGetVolumeGUIDFromNTName(_WORD *Src, _QWORD *a2)
{
  _DWORD *lpOutBuffer; // rdi
  __int64 v5; // rbx
  HANDLE FileW; // r12
  __int64 v7; // rax
  DWORD v8; // r14d
  _QWORD *Heap; // rbp
  unsigned __int16 v10; // bx
  DWORD nOutBufferSize; // ebx
  unsigned int v12; // esi
  unsigned int v13; // r8d
  __int64 v14; // rax
  int v15; // edx
  __int64 v16; // r9
  _WORD *v17; // rbx
  size_t v18; // r15
  _WORD *v19; // rax
  _WORD *v20; // r14
  DWORD BytesReturned; // [rsp+80h] [rbp+18h] BYREF

  lpOutBuffer = 0LL;
  v5 = -1LL;
  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
    return 0;
  v7 = -1LL;
  do
    ++v7;
  while ( Src[v7] );
  v8 = 2 * v7 + 24;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v8);
  if ( !Heap )
    goto LABEL_51;
  *(_OWORD *)Heap = 0LL;
  Heap[2] = 0LL;
  *((_DWORD *)Heap + 4) = 24;
  do
    ++v5;
  while ( Src[v5] );
  v10 = 2 * v5;
  *((_WORD *)Heap + 10) = v10;
  memcpy_0(Heap + 3, Src, v10);
  nOutBufferSize = 672;
  while ( 1 )
  {
    if ( lpOutBuffer )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
    lpOutBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, nOutBufferSize);
    if ( !lpOutBuffer )
      goto LABEL_51;
    v12 = DeviceIoControl(FileW, 0x6D0008u, Heap, v8, lpOutBuffer, nOutBufferSize, &BytesReturned, 0LL);
    nOutBufferSize = *lpOutBuffer + 32;
    if ( v12 )
      break;
    if ( GetLastError() != 234 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
      goto LABEL_33;
    }
  }
  v13 = 0;
  if ( lpOutBuffer[1] )
  {
    v14 = 0LL;
    v15 = 0;
    while ( 1 )
    {
      v16 = LOWORD(lpOutBuffer[6 * v14 + 3]);
      v17 = (_WORD *)((char *)lpOutBuffer + (unsigned int)lpOutBuffer[6 * v15 + 2]);
      if ( ((_DWORD)v16 == 96 || (_DWORD)v16 == 98 && v17[48] == 92)
        && *v17 == 92
        && (v17[1] == 63 || v17[1] == 92)
        && v17[2] == 63
        && v17[3] == 92
        && v17[4] == 86
        && v17[5] == 111
        && v17[6] == 108
        && v17[7] == 117
        && v17[8] == 109
        && v17[9] == 101
        && v17[10] == 123
        && v17[19] == 45
        && v17[24] == 45
        && v17[29] == 45
        && v17[34] == 45
        && v17[47] == 125 )
      {
        break;
      }
      v15 = ++v13;
      v14 = v13;
      if ( v13 >= lpOutBuffer[1] )
        goto LABEL_50;
    }
    v18 = LOWORD(lpOutBuffer[6 * v14 + 3]);
    v19 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v16 + 2);
    *a2 = v19;
    v20 = v19;
    if ( v19 )
    {
      memcpy_0(v19, v17, v18);
      v20[v18 >> 1] = 0;
      v20[1] = 92;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
LABEL_33:
      lpOutBuffer = 0LL;
      goto LABEL_34;
    }
LABEL_51:
    RtlSetLastWin32Error(8u);
    v12 = 0;
    goto LABEL_34;
  }
LABEL_50:
  RtlSetLastWin32Error(0x32u);
LABEL_34:
  CloseHandle(FileW);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( lpOutBuffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
  return v12;
}
