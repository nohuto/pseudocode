/*
 * XREFs of ?Release@CWordMatch@@UEAAKXZ
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWordMatch::Release(CWordMatch *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CWordMatch::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 67));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
