/*
 * XREFs of ?GetShellFolder@CMenuSFToolbar@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x18067F210
 * Callers:
 *     <none>
 * Callees:
 *     ILClone @ 0x1800A4180 (ILClone.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuSFToolbar::GetShellFolder(
        CMenuSFToolbar *this,
        struct _ITEMIDLIST_ABSOLUTE **a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // edi
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, void **); // rcx
  struct _ITEMIDLIST_ABSOLUTE *v9; // rax

  v7 = -2147467259;
  *a4 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this - 20);
  if ( v8 )
  {
    v7 = (**v8)(v8, a3, a4);
    if ( v7 >= 0 )
    {
      if ( a2 )
      {
        v9 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(*((LPCITEMIDLIST *)this - 21));
        *a2 = v9;
        if ( !v9 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 16LL))(*a4);
          *a4 = 0LL;
          return (unsigned int)-2147467259;
        }
      }
    }
  }
  return (unsigned int)v7;
}
