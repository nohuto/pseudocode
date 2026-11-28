/*
 * XREFs of ?Release@CWordMatch@@UEAAKXZ @ 0x1801A26D0
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1802A0060 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
