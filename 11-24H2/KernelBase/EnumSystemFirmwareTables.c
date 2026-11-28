/*
 * XREFs of EnumSystemFirmwareTables @ 0x18010DD30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

UINT __stdcall EnumSystemFirmwareTables(
        DWORD FirmwareTableProviderSignature,
        PVOID pFirmwareTableEnumBuffer,
        DWORD BufferSize)
{
  ULONG v6; // r15d
  _DWORD *Heap; // rax
  _DWORD *v8; // rbx
  int v9; // eax
  int v11; // [rsp+20h] [rbp-28h]
  UINT v12; // [rsp+24h] [rbp-24h]
  ULONG ReturnLength; // [rsp+60h] [rbp+18h] BYREF
  _DWORD *v14; // [rsp+68h] [rbp+20h]

  ReturnLength = 0;
  v12 = 0;
  v6 = BufferSize + 16;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, BufferSize + 16);
  v8 = Heap;
  v14 = Heap;
  if ( !Heap )
  {
    v9 = -1073741670;
LABEL_3:
    v11 = v9;
    goto LABEL_11;
  }
  *Heap = FirmwareTableProviderSignature;
  Heap[2] = 0;
  Heap[3] = BufferSize;
  Heap[1] = 0;
  v9 = NtQuerySystemInformation(SystemFirmwareTableInformation, Heap, v6, &ReturnLength);
  v11 = v9;
  if ( (int)(v9 + 0x80000000) < 0 || v9 == -1073741789 )
    v12 = v8[3];
  if ( v9 >= 0 && pFirmwareTableEnumBuffer )
  {
    memcpy_0(pFirmwareTableEnumBuffer, v8 + 4, (unsigned int)v8[3]);
    v9 = 0;
    goto LABEL_3;
  }
LABEL_11:
  if ( v8 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v9 = v11;
  }
  BaseSetLastNTError(v9);
  return v12;
}
