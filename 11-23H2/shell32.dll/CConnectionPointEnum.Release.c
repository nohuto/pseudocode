/*
 * XREFs of ?Release@CConnectionPointEnum@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CConnectionPointEnum::Release(CConnectionPointEnum *this)
{
  bool v1; // zf
  unsigned int v3; // edi
  __int64 v4; // rdx

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v3 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    v4 = *((_QWORD *)this + 2);
    *(_QWORD *)this = &CConnectionPointEnum::`vftable';
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 24) + 16LL))(*(_QWORD *)(v4 + 24));
    CZeroInitNew::operator delete(this);
  }
  return v3;
}
