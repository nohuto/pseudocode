/*
 * XREFs of ?SetShellFolder@CMenuBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x18066E740
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x180049904 (-_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x18067E31C (--0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMenuBand::SetShellFolder(
        CMenuBand *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        HKEY a4,
        unsigned int a5)
{
  int v9; // edi
  __int64 v10; // rax
  CMenuSFToolbar *v11; // rbx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, CMenuSFToolbar **); // rcx
  HANDLE ProcessHeap; // rax
  CMenuSFToolbar *v15; // rax
  struct CMenuToolbarBase *v16; // rdx
  CMenuSFToolbar *v17; // [rsp+30h] [rbp-48h] BYREF

  v9 = -2147024882;
  v10 = *((_QWORD *)this + 20);
  v11 = 0LL;
  if ( v10 && *(_DWORD *)(v10 + 76) )
    return 2147483658LL;
  v13 = (__int64 (__fastcall ***)(_QWORD, GUID *, CMenuSFToolbar **))*((_QWORD *)this + 12);
  if ( v13 )
  {
    v9 = (**v13)(v13, &GUID_7fe80cc8_c247_11d0_b93a_00a0c90312e1, &v17);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(CMenuSFToolbar *, struct IShellFolder *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v17 + 24LL))(
             v17,
             a2,
             a3);
      (*(void (__fastcall **)(CMenuSFToolbar *))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  else
  {
    ProcessHeap = GetProcessHeap();
    v15 = (CMenuSFToolbar *)HeapAlloc(ProcessHeap, 8u, 0x248uLL);
    v17 = v15;
    if ( v15 )
      v11 = CMenuSFToolbar::CMenuSFToolbar(v15, (CMenuBand *)((char *)this - 112), a2, a3, a4, a5);
    v16 = (struct CMenuToolbarBase *)(((unsigned __int64)v11 + 376) & -(__int64)(v11 != 0LL));
    *((_QWORD *)this + 12) = v16;
    if ( v16 )
      return (unsigned int)CMenuBand::_AddToolbar((CMenuBand *)((char *)this - 112), v16, a5);
  }
  return (unsigned int)v9;
}
