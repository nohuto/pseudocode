/*
 * XREFs of GetVolumeInformationByHandleW @ 0x18002C970
 * Callers:
 *     GetVolumeInformationW @ 0x18002C5F0 (GetVolumeInformationW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

BOOL __stdcall GetVolumeInformationByHandleW(
        HANDLE hFile,
        LPWSTR lpVolumeNameBuffer,
        DWORD nVolumeNameSize,
        LPDWORD lpVolumeSerialNumber,
        LPDWORD lpMaximumComponentLength,
        LPDWORD lpFileSystemFlags,
        LPWSTR lpFileSystemNameBuffer,
        DWORD nFileSystemNameSize)
{
  DWORD v9; // r14d
  DWORD v10; // eax
  DWORD *v11; // rdi
  DWORD *Heap; // rbx
  unsigned int v13; // eax
  ULONG v14; // r9d
  HANDLE v15; // r14
  int v16; // eax
  DWORD v17; // eax
  DWORD v18; // eax
  BOOL v20; // [rsp+30h] [rbp-68h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-50h] BYREF
  DWORD v23; // [rsp+A8h] [rbp+10h]
  ULONG Length; // [rsp+B0h] [rbp+18h]
  DWORD nFileSystemNameSizea; // [rsp+D8h] [rbp+40h]

  IoStatusBlock = 0LL;
  Length = 0;
  v9 = 0;
  v23 = 2 * nVolumeNameSize;
  v10 = 2 * nFileSystemNameSize;
  nFileSystemNameSizea = 2 * nFileSystemNameSize;
  v11 = 0LL;
  Heap = 0LL;
  if ( lpVolumeNameBuffer )
  {
    v9 = 2 * nVolumeNameSize + 24;
  }
  else
  {
    if ( !lpVolumeSerialNumber )
      goto LABEL_7;
    v9 = 284;
  }
  Heap = (DWORD *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v9);
  if ( !Heap )
    goto LABEL_41;
  v10 = nFileSystemNameSizea;
LABEL_7:
  if ( lpFileSystemNameBuffer )
  {
    v13 = v10 + 16;
    goto LABEL_12;
  }
  if ( lpMaximumComponentLength || lpFileSystemFlags )
  {
    v13 = 276;
LABEL_12:
    Length = v13;
    v11 = (DWORD *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v13);
    if ( v11 )
      goto LABEL_13;
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_41:
    BaseSetLastNTError(-1073741801);
    return 0;
  }
LABEL_13:
  if ( Heap )
  {
    v14 = v9;
    v15 = hFile;
    v16 = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, Heap, v14, FileFsVolumeInformation);
    if ( v16 < 0 )
    {
LABEL_32:
      BaseSetLastNTError(v16);
      v20 = 0;
      goto LABEL_34;
    }
  }
  else
  {
    v15 = hFile;
  }
  if ( v11 )
  {
    v16 = NtQueryVolumeInformationFile(v15, &IoStatusBlock, v11, Length, FileFsAttributeInformation);
    if ( v16 < 0 )
      goto LABEL_32;
  }
  if ( lpVolumeNameBuffer )
  {
    v18 = Heap[3];
    if ( v18 >= v23 )
      goto LABEL_30;
    memcpy_0(lpVolumeNameBuffer, (char *)Heap + 18, v18);
    lpVolumeNameBuffer[(unsigned __int64)Heap[3] >> 1] = 0;
  }
  if ( lpVolumeSerialNumber )
    *lpVolumeSerialNumber = Heap[2];
  if ( !lpFileSystemNameBuffer )
    goto LABEL_20;
  v17 = v11[2];
  if ( v17 < nFileSystemNameSizea )
  {
    memcpy_0(lpFileSystemNameBuffer, v11 + 3, v17);
    lpFileSystemNameBuffer[(unsigned __int64)v11[2] >> 1] = 0;
LABEL_20:
    if ( lpMaximumComponentLength )
      *lpMaximumComponentLength = v11[1];
    if ( lpFileSystemFlags )
      *lpFileSystemFlags = *v11;
    v20 = 1;
    goto LABEL_34;
  }
LABEL_30:
  RtlSetLastWin32Error(0x18u);
  v20 = 0;
LABEL_34:
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v11 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  return v20;
}
