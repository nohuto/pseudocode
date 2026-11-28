/*
 * XREFs of ??_ECMemoryByteStream@@UEAAPEAXI@Z @ 0x180285C10
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@CMemoryByteStream@@UEAAXXZ @ 0x1800132B0 (-Close@CMemoryByteStream@@UEAAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

CMemoryByteStream *__fastcall CMemoryByteStream::`vector deleting destructor'(CMemoryByteStream *this, char a2)
{
  *(_QWORD *)this = &CMemoryByteStream::`vftable';
  CMemoryByteStream::Close(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
