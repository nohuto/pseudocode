/*
 * XREFs of GetNumaNodeProcessorMask2 @ 0x180179830
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

BOOL __cdecl GetNumaNodeProcessorMask2(
        USHORT NodeNumber,
        PGROUP_AFFINITY ProcessorMasks,
        USHORT ProcessorMaskCount,
        PUSHORT RequiredMaskCount)
{
  unsigned int v4; // esi
  char *v8; // rdi
  int v9; // ebx
  void *i; // r9
  char *Heap; // rax
  char *v12; // rdx
  char *v13; // rcx
  ULONG Size; // [rsp+30h] [rbp-20h] BYREF
  int Size_4; // [rsp+34h] [rbp-1Ch] BYREF
  ULONG ReturnLength; // [rsp+38h] [rbp-18h] BYREF
  unsigned int SystemInformation[4]; // [rsp+40h] [rbp-10h] BYREF

  v4 = NodeNumber;
  Size = 0;
  v8 = 0LL;
  v9 = NtQuerySystemInformation(SystemNumaProcessorMap, SystemInformation, 8u, &ReturnLength);
  if ( v9 < 0 )
    goto LABEL_18;
  if ( v4 > SystemInformation[0] )
  {
    v9 = -1073741811;
LABEL_19:
    BaseSetLastNTError(v9);
    return v9 >= 0;
  }
  for ( i = 0LL; ; i = Heap )
  {
    Size_4 = 6;
    v9 = NtQuerySystemInformationEx(SystemLogicalProcessorAndGroupInformation, &Size_4, 4u, i, Size, &Size);
    if ( v9 >= 0 )
      break;
    if ( v9 != -1073741820 )
      goto LABEL_16;
    if ( v8 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size);
    v8 = Heap;
    if ( !Heap )
    {
      v9 = -1073741670;
      goto LABEL_19;
    }
  }
  v12 = v8;
  v13 = &v8[Size];
  if ( v8 >= v13 )
  {
LABEL_14:
    *RequiredMaskCount = 0;
LABEL_15:
    v9 = 0;
    goto LABEL_16;
  }
  while ( *((_DWORD *)v12 + 2) != v4 )
  {
    v12 += *((unsigned int *)v12 + 1);
    if ( v12 >= v13 )
      goto LABEL_14;
  }
  *RequiredMaskCount = *((_WORD *)v12 + 15);
  if ( ProcessorMaskCount >= *((_WORD *)v12 + 15) )
  {
    memcpy_0(ProcessorMasks, v12 + 32, 16LL * *((unsigned __int16 *)v12 + 15));
    goto LABEL_15;
  }
  v9 = -1073741789;
LABEL_16:
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
LABEL_18:
  if ( v9 < 0 )
    goto LABEL_19;
  return v9 >= 0;
}
