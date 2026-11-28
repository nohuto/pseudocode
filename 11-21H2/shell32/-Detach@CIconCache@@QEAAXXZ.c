/*
 * XREFs of ?Detach@CIconCache@@QEAAXXZ @ 0x1802C5738
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x180083390 (-_ProcessDetach@@YAXH@Z.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800835C0 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     IconCacheDestroy @ 0x1800CE45C (IconCacheDestroy.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CIconCache::Detach(CIconCache *this)
{
  CIconCache *v1; // rdi
  __int64 i; // rbx
  __int64 v3; // rcx

  v1 = this;
  for ( i = 0LL; i < 48; i += 8LL )
  {
    this = *(CIconCache **)(i + Global_WindowsStorage_Untyped_rgshil(this));
    if ( this )
      (*(void (__fastcall **)(CIconCache *, _QWORD))(*(_QWORD *)this + 280LL))(this, 0LL);
  }
  v3 = *((_QWORD *)v1 + 10);
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 280LL))(v3, 0LL);
}
