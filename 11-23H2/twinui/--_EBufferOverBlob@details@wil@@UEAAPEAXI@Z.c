/*
 * XREFs of ??_EBufferOverBlob@details@wil@@UEAAPEAXI@Z @ 0x1803E7000
 * Callers:
 *     <none>
 * Callees:
 *     ??1BufferOverBlob@details@wil@@UEAA@XZ @ 0x1803E6D20 (--1BufferOverBlob@details@wil@@UEAA@XZ.c)
 */

wil::details::BufferOverBlob *__fastcall wil::details::BufferOverBlob::`vector deleting destructor'(
        wil::details::BufferOverBlob *this,
        char a2)
{
  wil::details::BufferOverBlob::~BufferOverBlob(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
