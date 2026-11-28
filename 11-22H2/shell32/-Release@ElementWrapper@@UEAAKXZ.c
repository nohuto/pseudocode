/*
 * XREFs of ?Release@ElementWrapper@@UEAAKXZ @ 0x180058B10
 * Callers:
 *     <none>
 * Callees:
 *     ??1ElementWrapper@@IEAA@XZ @ 0x180058B54 (--1ElementWrapper@@IEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall ElementWrapper::Release(ElementWrapper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    ElementWrapper::~ElementWrapper(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
