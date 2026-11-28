/*
 * XREFs of ?OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z @ 0x18057AC10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z @ 0x18057C160 (-_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z.c)
 *     ?_IsItemDefaultSave@CManageLibraryLocationBase@@IEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z @ 0x18057CAE8 (-_IsItemDefaultSave@CManageLibraryLocationBase@@IEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z.c)
 *     IsValidSaveLocation @ 0x180581CBC (IsValidSaveLocation.c)
 */

__int64 __fastcall CManageLibraryLocationBase::OnStateChange(
        CManageLibraryLocationBase *this,
        struct IShellView *a2,
        int a3)
{
  int SelectedItem; // esi
  __int64 v5; // rax
  unsigned int v6; // edi
  void (__fastcall *v7)(CManageLibraryLocationBase *, _BOOL8); // rbp
  _BOOL8 v8; // rdx
  void (__fastcall *v9)(CManageLibraryLocationBase *, _QWORD); // rbp
  struct IShellItem *v11; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 != 2 || *((_DWORD *)this + 11) )
  {
    return (unsigned int)-2147467263;
  }
  else
  {
    SelectedItem = CManageLibraryLocationBase::_GetSelectedItem(this, 0LL, &v11);
    v5 = *(_QWORD *)this;
    if ( SelectedItem < 0 )
    {
      (*(void (__fastcall **)(CManageLibraryLocationBase *, _QWORD))(v5 + 64))(this, 0LL);
      (*(void (__fastcall **)(CManageLibraryLocationBase *, _QWORD))(*(_QWORD *)this + 72LL))(this, 0LL);
      (*(void (__fastcall **)(CManageLibraryLocationBase *, _QWORD))(*(_QWORD *)this + 80LL))(this, 0LL);
    }
    else
    {
      v6 = 1;
      (*(void (__fastcall **)(CManageLibraryLocationBase *, __int64))(v5 + 64))(this, 1LL);
      v7 = *(void (__fastcall **)(CManageLibraryLocationBase *, _BOOL8))(*(_QWORD *)this + 72LL);
      v8 = (unsigned int)IsValidSaveLocation(v11)
        && !(unsigned int)CManageLibraryLocationBase::_IsItemDefaultSave(this, v11, 0LL);
      v7(this, v8);
      v9 = *(void (__fastcall **)(CManageLibraryLocationBase *, _QWORD))(*(_QWORD *)this + 80LL);
      if ( !(unsigned int)IsValidSaveLocation(v11)
        || (unsigned int)CManageLibraryLocationBase::_IsItemDefaultSave(this, v11, 1LL) )
      {
        v6 = 0;
      }
      v9(this, v6);
      ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
    }
  }
  return (unsigned int)SelectedItem;
}
