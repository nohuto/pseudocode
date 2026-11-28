/*
 * XREFs of ?ShouldVisit@BitState@re2@@AEAA_NHPEBD@Z @ 0x1802996C8
 * Callers:
 *     ?TrySearch@BitState@re2@@AEAA_NHPEBD@Z @ 0x18029972C (-TrySearch@BitState@re2@@AEAA_NHPEBD@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall re2::BitState::ShouldVisit(re2::BitState *this, int a2, const char *a3)
{
  __int64 v3; // r9
  int v4; // r10d
  __int64 v5; // r8
  __int64 v6; // rdx
  bool result; // al

  v3 = *((_QWORD *)this + 9);
  v4 = (_DWORD)a3
     + (*((_DWORD *)this + 4) + 1) * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)this + 88LL) + 2LL * a2)
     - *((_DWORD *)this + 2);
  v5 = v4 / 64;
  v6 = *(_QWORD *)(v3 + 8 * v5);
  if ( _bittest64(&v6, v4 & 0x3F) )
    return 0;
  result = 1;
  *(_QWORD *)(v3 + 8 * v5) = v6 | (1LL << (v4 & 0x3F));
  return result;
}
