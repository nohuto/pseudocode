/*
 * XREFs of MiInitializeTopLevelBitmap
 * Callers:
 *     MiInitializeSystemVa
 * Callees:
 *     ExGenRandom
 *     MI_READ_PTE_LOCK_FREE
 *     RtlSetBits
 */

__int64 MiInitializeTopLevelBitmap()
{
  unsigned __int64 v0; // rbx
  RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 256LL;
  dword_140C67040 = (unsigned __int8)ExGenRandom(1);
  BitMapHeader.Buffer = (unsigned int *)&xmmword_140C67020;
  xmmword_140C67020 = 0LL;
  xmmword_140C67030 = 0LL;
  v0 = 0xFFFFF6FB7DBED800uLL;
  do
  {
    if ( MI_READ_PTE_LOCK_FREE(v0) )
    {
      RtlSetBits(&BitMapHeader, (__int64)(v0 + 0x90482412800LL) >> 3, 1u);
    }
    v0 += 8LL;
  }
  while ( (v0 & 0xFFF) != 0 );
  RtlSetBits(&BitMapHeader, ((__int64)(v0 + 0x90482412800LL) >> 3) - 1, 1u);
  if ( (MiFlags & 0x100000) == 0 )
  {
    BYTE13(xmmword_140C67030) &= ~0x20u;
  }
  return 1LL;
}
