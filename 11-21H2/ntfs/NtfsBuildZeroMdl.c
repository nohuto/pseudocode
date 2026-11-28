/*
 * XREFs of NtfsBuildZeroMdl @ 0x1C001CBE4
 * Callers:
 *     NtfsAllocateCompressionBuffer @ 0x1C00043D0 (NtfsAllocateCompressionBuffer.c)
 *     NtfsWriteBytes @ 0x1C001C6A8 (NtfsWriteBytes.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 * Callees:
 *     <none>
 */

PMDL __fastcall NtfsBuildZeroMdl(__int64 a1, ULONG a2)
{
  ULONG v2; // ebx
  PMDL i; // rax
  PMDL v4; // rdi
  __int64 ByteCount; // rbx
  CSHORT MdlFlags; // ax
  unsigned __int64 v8; // r8
  unsigned int v9; // r9d
  __int64 v10; // rcx

  v2 = a2;
  for ( i = IoAllocateMdl(Source2, a2, 0, 0, 0LL); ; i = IoAllocateMdl(Source2, v2, 0, 0, 0LL) )
  {
    v4 = i;
    if ( i )
      break;
    if ( v2 <= 0x1000 )
      return 0LL;
    v2 = (v2 >> 1) & 0x7FFFF000;
    if ( v2 < 0x1000 )
      v2 = 4096;
  }
  if ( v2 == 4096 )
  {
    MmBuildMdlForNonPagedPool(i);
  }
  else
  {
    ByteCount = i->ByteCount;
    i->ByteCount = 4096;
    MmBuildMdlForNonPagedPool(i);
    MdlFlags = v4->MdlFlags;
    v4->MappedSystemVa = 0LL;
    v4->StartVa = 0LL;
    v8 = (unsigned __int64)(ByteCount + 4095) >> 12;
    v4->MdlFlags = MdlFlags & 0xFFF9 | 2;
    v9 = 1;
    v4->ByteCount = ByteCount;
    if ( v8 > 1 )
    {
      v10 = 1LL;
      do
      {
        ++v9;
        *((_QWORD *)&v4[1].Next + v10) = v4[1].Next;
        v10 = v9;
      }
      while ( v9 < v8 );
    }
    MmMdlPageContentsState(v4, 1LL);
  }
  return v4;
}
