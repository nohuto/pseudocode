/*
 * XREFs of sub_18008C074 @ 0x18008C074
 * Callers:
 *     GetFinalPathNameByHandleW @ 0x18008BDA0 (GetFinalPathNameByHandleW.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

__int64 __fastcall sub_18008C074(HANDLE FileHandle, FILE_INFORMATION_CLASS FileInformationClass, _QWORD *a3)
{
  _DWORD *v4; // rdi
  ULONG v7; // ebx
  _DWORD *Heap; // rax
  int v9; // eax
  size_t v10; // rbx
  __int64 result; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0LL;
  v7 = 528;
  do
  {
    if ( v4 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, Flags, v7);
    v4 = Heap;
    if ( !Heap )
    {
      v9 = -1073741670;
      goto LABEL_9;
    }
    v9 = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, v7, FileInformationClass);
    v7 = *v4 + 8;
  }
  while ( v9 == -2147483643 );
  if ( v9 >= 0 )
  {
    v10 = *(unsigned __int16 *)v4;
    memmove(v4, v4 + 1, v10);
    result = 1LL;
    *a3 = v4;
    *((_WORD *)v4 + (v10 >> 1)) = 0;
    return result;
  }
LABEL_9:
  sub_18002BF60(v9);
  if ( v4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  return 0LL;
}
