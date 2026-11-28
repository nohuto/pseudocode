/*
 * XREFs of ??_ECMemoryByteStream@@UEAAPEAXI@Z @ 0x1802BFEB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x18015BEFC (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

CMemoryByteStream *__fastcall CMemoryByteStream::`vector deleting destructor'(CMemoryByteStream *this, char a2)
{
  CMemoryByteStream::~CMemoryByteStream(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
