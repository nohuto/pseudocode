/*
 * XREFs of ?Init@CDelegateDropTarget@@QEAAJXZ @ 0x1800442DC
 * Callers:
 *     ?v_Show@CMenuStaticToolbar@@UEAAXHH@Z @ 0x180042C40 (-v_Show@CMenuStaticToolbar@@UEAAXHH@Z.c)
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x1806749A4 (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDelegateDropTarget::Init(CDelegateDropTarget *this)
{
  HWND *v1; // rbx
  HWND *v2; // rdi
  unsigned int v3; // esi

  v1 = (HWND *)((char *)this + 40);
  v2 = (HWND *)((char *)this + 32);
  v3 = (*(__int64 (__fastcall **)(CDelegateDropTarget *, char *, char *))(*(_QWORD *)this + 56LL))(
         this,
         (char *)this + 32,
         (char *)this + 40);
  if ( *v2 != *v1 && !IsChild(*v2, *v1) )
  {
    *v1 = 0LL;
    *v2 = 0LL;
  }
  return v3;
}
