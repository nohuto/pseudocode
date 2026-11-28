/*
 * XREFs of ??1RWLocker@DFA@re2@@QEAA@XZ @ 0x1802D41F8
 * Callers:
 *     ?Search@DFA@re2@@QEAA_NAEBVStringPiece@2@0_N11PEA_NPEAPEBDPEAV?$SparseSetT@X@2@@Z @ 0x1802D4F7C (-Search@DFA@re2@@QEAA_NAEBVStringPiece@2@0_N11PEA_NPEAPEBDPEAV-$SparseSetT@X@2@@Z.c)
 *     _re2::DFA::Search_::_1_::dtor$2 @ 0x1803699BA (_re2--DFA--Search_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall re2::DFA::RWLocker::~RWLocker(re2::DFA::RWLocker *this)
{
  bool v1; // zf
  RTL_SRWLOCK *v2; // rcx

  v1 = *((_BYTE *)this + 8) == 0;
  v2 = *(RTL_SRWLOCK **)this;
  if ( v1 )
    ReleaseSRWLockShared(v2);
  else
    ReleaseSRWLockExclusive(v2);
}
