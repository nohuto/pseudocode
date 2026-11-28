/*
 * XREFs of HeapCreate @ 0x180072A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall HeapCreate(DWORD flOptions, SIZE_T dwInitialSize, SIZE_T dwMaximumSize)
{
  ULONG v3; // ecx
  PVOID Heap; // rbx

  v3 = flOptions & 0x40005 | 0x1000;
  if ( dwMaximumSize < (unsigned int)PageSize )
  {
    if ( dwMaximumSize )
    {
      dwMaximumSize = (unsigned int)PageSize;
    }
    else
    {
      v3 |= 2u;
      if ( 16 * (_DWORD)PageSize )
        goto LABEL_4;
    }
  }
  if ( dwInitialSize > dwMaximumSize )
    dwMaximumSize = dwInitialSize;
LABEL_4:
  Heap = RtlCreateHeap(v3, 0LL, dwMaximumSize, dwInitialSize, 0LL, 0LL);
  if ( !Heap )
    RtlSetLastWin32Error(8u);
  return Heap;
}
