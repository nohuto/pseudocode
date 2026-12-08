/*
 * XREFs of MiRetardMdl
 * Callers:
 *     MiFlushComplete
 *     MiFreePagesFromMdl
 *     MiPfCompleteCoalescedIo
 *     MiUnlockFlushMdl
 *     MiWaitForInPageComplete
 *     MiWriteComplete
 *     MiZeroPageWrite
 *     MmUnlockPages
 *     MmUnmapLockedPages
 *     MmUnmapReservedMapping
 * Callees:
 *     <none>
 */

__int64 __fastcall MiRetardMdl(struct _MDL *a1)
{
  struct _MDL *v1; // r10
  struct _MDL *v3; // r9
  int v4; // edx
  __int64 Next; // r11
  CSHORT *i; // rbx
  CSHORT MdlFlags; // cx
  unsigned int v8; // edx
  __int64 result; // rax

  v1 = a1 + 1;
  v3 = (struct _MDL *)((char *)a1
                     + 8
                     * ((a1->ByteCount + 4095LL + (unsigned __int64)((LODWORD(a1->StartVa) + a1->ByteOffset) & 0xFFF)) >> 12)
                     + 48);
  v4 = 0;
  do
  {
    Next = (__int64)v3->Next;
    for ( i = &v3->Size; v3 != v1; v3 = (struct _MDL *)((char *)v3 - 8) )
    {
      v3->Next = *(struct _MDL **)&v3[-1].ByteCount;
    }
    v1 = (struct _MDL *)((char *)v1 + 8);
    ++v4;
    v3->Next = (struct _MDL *)(Next & 0x7FFFFFFFFFFFFFFFLL);
    v3 = (struct _MDL *)i;
  }
  while ( Next >= 0 );
  MdlFlags = a1->MdlFlags;
  v8 = v4 << 12;
  a1->ByteCount += v8;
  a1->StartVa = (char *)a1->StartVa - v8;
  if ( (MdlFlags & 1) != 0 )
  {
    a1->MappedSystemVa = (char *)a1->MappedSystemVa - v8;
  }
  result = v8;
  a1->MdlFlags = MdlFlags & 0xFDFF;
  return result;
}
