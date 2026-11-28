/*
 * XREFs of ??1NFA@re2@@QEAA@XZ @ 0x1802938DC
 * Callers:
 *     ?SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x180294398 (-SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 *     _re2::Prog::SearchNFA_::_1_::dtor$1 @ 0x18032A244 (_re2--Prog--SearchNFA_--_1_--dtor$1.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ??1?$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAA@XZ @ 0x1802937D4 (--1-$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAA@XZ.c)
 *     ??1?$deque@UThread@NFA@re2@@V?$allocator@UThread@NFA@re2@@@std@@@std@@QEAA@XZ @ 0x180293824 (--1-$deque@UThread@NFA@re2@@V-$allocator@UThread@NFA@re2@@@std@@@std@@QEAA@XZ.c)
 *     ??1?$unique_ptr@$$BY0A@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@?$PODArray@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@@3@@std@@QEAA@XZ @ 0x1802938B4 (--1-$unique_ptr@$$BY0A@VIndexValue@-$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@-$PODArray@V.c)
 */

void __fastcall re2::NFA::~NFA(re2::NFA *this)
{
  __int64 v2; // rdi
  __int64 v3; // rsi

  operator delete[](*((void **)this + 23));
  v2 = *((_QWORD *)this + 20);
  v3 = v2 + *((_QWORD *)this + 21);
  while ( v2 != v3 )
    operator delete[](*(void **)(*(_QWORD *)(*((_QWORD *)this + 18) + 8 * (v2++ & (*((_QWORD *)this + 19) - 1LL))) + 8LL));
  std::deque<re2::NFA::Thread>::~deque<re2::NFA::Thread>((__int64)this + 136);
  std::unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>::~unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>((int *)this + 30);
  re2::SparseArray<re2::NFA::Thread *>::~SparseArray<re2::NFA::Thread *>((__int64)this + 80);
  re2::SparseArray<re2::NFA::Thread *>::~SparseArray<re2::NFA::Thread *>((__int64)this + 40);
}
