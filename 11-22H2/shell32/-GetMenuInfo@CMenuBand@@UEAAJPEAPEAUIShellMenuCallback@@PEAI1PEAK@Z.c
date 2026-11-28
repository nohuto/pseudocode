/*
 * XREFs of ?GetMenuInfo@CMenuBand@@UEAAJPEAPEAUIShellMenuCallback@@PEAI1PEAK@Z @ 0x18066D220
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::GetMenuInfo(
        CMenuBand *this,
        struct IShellMenuCallback **a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  struct IShellMenuCallback *v8; // rcx

  if ( a2 )
  {
    v8 = (struct IShellMenuCallback *)*((_QWORD *)this + 22);
    *a2 = v8;
    if ( *((_QWORD *)this + 22) )
      ((void (__fastcall *)(struct IShellMenuCallback *))v8->lpVtbl->AddRef)(v8);
  }
  if ( a3 )
    *a3 = *((_DWORD *)this + 32);
  if ( a4 )
    *a4 = *((_DWORD *)this + 33);
  if ( a5 )
    *a5 = *((_DWORD *)this + 48);
  return 0LL;
}
