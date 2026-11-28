/*
 * XREFs of ?Release@CWordMatch@@UEAAKXZ @ 0x18030B0C0
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x18030EFBC (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180302D0C (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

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
