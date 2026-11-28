/*
 * XREFs of CopyOffloadGetVolumeName @ 0x1800F63C0
 * Callers:
 *     _PrivCopyOffloadCapable @ 0x1800F5F90 (_PrivCopyOffloadCapable.c)
 * Callees:
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall CopyOffloadGetVolumeName(HANDLE FileHandle, int a2, void **a3, int *a4)
{
  NTSTATUS v7; // r10d
  int v8; // eax
  unsigned int v9; // ecx
  _DWORD *v10; // rax
  PVOID v11; // rax
  int v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // esi
  PVOID Heap; // rax
  void *v16; // rbx
  int v17; // ecx
  __int64 v18; // rbx
  SIZE_T v19; // rsi
  PVOID v20; // rax
  int v22; // [rsp+30h] [rbp-58h]
  int v23; // [rsp+30h] [rbp-58h]
  int v24; // [rsp+30h] [rbp-58h]
  int j; // [rsp+34h] [rbp-54h]
  int i; // [rsp+34h] [rbp-54h]
  unsigned int v27; // [rsp+38h] [rbp-50h]
  _DWORD *P; // [rsp+40h] [rbp-48h]
  _DWORD *v29; // [rsp+48h] [rbp-40h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF

  v27 = 0;
  v7 = 0;
  P = 0LL;
  v29 = 0LL;
  IoStatusBlock = 0LL;
  *a3 = 0LL;
  *a4 = 0;
  v8 = 0;
  if ( a2 )
  {
    v13 = 268;
    for ( i = 268; ; i *= 2 )
    {
      v23 = v8;
      if ( v8 >= 2 )
        break;
      if ( P )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        v13 = i;
      }
      v14 = v13;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v13);
      v16 = Heap;
      P = Heap;
      if ( !Heap )
        goto LABEL_26;
      memset_0(Heap, 0, v14);
      v7 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v16, i - 2, FileNetworkPhysicalNameInformation);
      if ( v7 != -2147483643 )
        break;
      v13 = 2 * i;
      v8 = v23 + 1;
    }
    if ( v7 >= 0 )
    {
      v17 = *P >> 1;
      while ( 1 )
      {
        v24 = --v17;
        v18 = v17;
        if ( v17 <= 0 )
          break;
        if ( *((_WORD *)P + v17 + 2) == 92 )
        {
          v19 = 2LL * (v17 + 1);
          v20 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v19);
          *a3 = v20;
          if ( !v20 )
            break;
          memset_0(v20, 0, v19);
          memcpy_0(*a3, P + 1, 2 * v18);
          v12 = v24;
          goto LABEL_11;
        }
      }
    }
  }
  else
  {
    v9 = 138;
    for ( j = 138; ; j *= 2 )
    {
      v22 = v8;
      if ( v8 >= 3 )
        break;
      if ( v29 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
        v9 = j;
      }
      v10 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v9);
      v29 = v10;
      if ( !v10 )
        goto LABEL_26;
      v7 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v10, j - 2, FileVolumeNameInformation);
      if ( v7 != -2147483643 )
        break;
      v9 = 2 * j;
      v8 = v22 + 1;
    }
    if ( v7 >= 0 )
    {
      v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned int)*v29 + 2LL);
      *a3 = v11;
      if ( v11 )
      {
        memset_0(v11, 0, (unsigned int)*v29 + 2LL);
        memcpy_0(*a3, v29 + 1, (unsigned int)*v29);
        v12 = *v29 >> 1;
LABEL_11:
        *a4 = v12;
        v27 = 1;
      }
    }
  }
LABEL_26:
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v29 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
  if ( !v27 )
  {
    if ( *a3 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a3);
      *a3 = 0LL;
    }
    *a4 = 0;
  }
  return v27;
}
