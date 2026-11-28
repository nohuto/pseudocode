/*
 * XREFs of ?Release@CConnectionPointEnum@@UEAAKXZ @ 0x18005DAB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
