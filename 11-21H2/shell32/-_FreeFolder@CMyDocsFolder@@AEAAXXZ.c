/*
 * XREFs of ?_FreeFolder@CMyDocsFolder@@AEAAXXZ @ 0x1800D7590
 * Callers:
 *     ?Release@CMyDocsFolder@@UEAAKXZ @ 0x1800D7520 (-Release@CMyDocsFolder@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CMyDocsFolder::_FreeFolder(CMyDocsFolder *this)
{
  char *v2; // rbx

  if ( *((_QWORD *)this + 4) )
  {
    v2 = (char *)this + 8;
    SHWeakReleaseInterface((char *)this + 8, (char *)this + 40);
    SHWeakReleaseInterface(v2, (char *)this + 48);
    SHWeakReleaseInterface(v2, (char *)this + 56);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
}
