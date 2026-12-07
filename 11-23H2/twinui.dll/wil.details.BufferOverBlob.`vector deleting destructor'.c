/*
 * XREFs of ??_EBufferOverBlob@details@wil@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BufferOverBlob@details@wil@@UEAA@XZ
 */

wil::details::BufferOverBlob *__fastcall wil::details::BufferOverBlob::`vector deleting destructor'(
        wil::details::BufferOverBlob *this,
        char a2)
{
  wil::details::BufferOverBlob::~BufferOverBlob(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
