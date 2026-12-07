/*
 * XREFs of ?SetShellFolder@CMenuSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ??0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z
 * Callees:
 *     ??$SafeRelease@UIAugmentedShellFolder@@@@YAXPEAPEAUIAugmentedShellFolder@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMenuSFToolbar::SetShellFolder(CMenuSFToolbar *this, IUnknown *a2, const ITEMIDLIST *a3)
{
  __int64 *v5; // rsi
  unsigned int v6; // ebp
  _DWORD *v7; // rax
  _DWORD *v8; // rbx
  unsigned int v10; // [rsp+20h] [rbp-28h] BYREF

  v5 = (__int64 *)((char *)this + 520);
  v6 = CSFToolbar::SetShellFolder(this, a2, a3);
  SafeRelease<IAugmentedShellFolder>(v5);
  if ( a2 )
  {
    ((void (__fastcall *)(IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66,
      (char *)this + 520);
  }
  if ( *v5 )
  {
    if ( (*((_DWORD *)this + 106) & 0x200) != 0
      && (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)*v5 + 128LL))(*v5, 0LL, &v10) >= 0 )
    {
      v7 = operator new(0x38uLL);
      v8 = v7;
      if ( v7 )
      {
        *v7 = 56;
        v7[1] = 16;
        if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)*v5 + 144LL))(*v5, v10, v7) >= 0 )
        {
          *((_DWORD *)this + 135) = v8[12];
        }
        operator delete(v8);
      }
    }
  }
  return v6;
}
