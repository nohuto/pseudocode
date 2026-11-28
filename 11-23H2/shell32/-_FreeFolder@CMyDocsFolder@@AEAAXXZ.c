/*
 * XREFs of ?_FreeFolder@CMyDocsFolder@@AEAAXXZ @ 0x1800D3604
 * Callers:
 *     ??1CMyDocsFolder@@AEAA@XZ @ 0x1800D34FC (--1CMyDocsFolder@@AEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CMyDocsFolder::_FreeFolder(CMyDocsFolder *this)
{
  unsigned __int64 v2; // rbx

  if ( *((_QWORD *)this + 4) )
  {
    v2 = ((unsigned __int64)this + 8) & -(__int64)(this != 0LL);
    SHWeakReleaseInterface(v2, (char *)this + 40);
    SHWeakReleaseInterface(v2, (char *)this + 48);
    SHWeakReleaseInterface(v2, (char *)this + 56);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
}
