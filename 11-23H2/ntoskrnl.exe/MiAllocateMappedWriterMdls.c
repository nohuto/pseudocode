/*
 * XREFs of MiAllocateMappedWriterMdls
 * Callers:
 *     MiEnablePartitionMappedWrites
 * Callees:
 *     memset
 *     MiAllocateModWriterEntry
 */

__int64 __fastcall MiAllocateMappedWriterMdls(__int64 a1)
{
  __int64 v1; // rdx
  unsigned __int64 v2; // rax
  unsigned int v4; // ebx
  unsigned int v5; // ebp
  _DWORD *ModWriterEntry; // rax
  _DWORD *v7; // rdi
  _QWORD *v8; // rcx

  v1 = 20LL;
  v2 = *(_QWORD *)(a1 + 17040) >> 15;
  if ( v2 >= 0x14 )
  {
    v1 = *(_QWORD *)(a1 + 17040) >> 15;
    if ( v2 > 0x80 )
    {
      v1 = 128LL;
    }
  }
  v4 = 0;
  *(_QWORD *)(a1 + 656) = v1;
  v5 = 0;
  while ( 1 )
  {
    ModWriterEntry = MiAllocateModWriterEntry((volatile signed __int64 *)a1, 16LL, 1);
    v7 = ModWriterEntry;
    if ( !ModWriterEntry )
    {
      break;
    }
    memset(ModWriterEntry, 0, 0x108uLL);
    v7[10] |= 1u;
    *((_QWORD *)v7 + 24) = a1;
    v8 = *(_QWORD **)(a1 + 680);
    if ( *v8 != a1 + 672 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v7 = a1 + 672;
    ++v5;
    *((_QWORD *)v7 + 1) = v8;
    *v8 = v7;
    *(_QWORD *)(a1 + 680) = v7;
    if ( v5 >= 4 )
    {
      return v4;
    }
  }
  if ( !v5 )
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
