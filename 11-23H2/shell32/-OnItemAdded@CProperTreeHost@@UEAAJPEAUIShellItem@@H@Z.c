/*
 * XREFs of ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x18000F3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18000E3E0 (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_ShouldPersistExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18000F4A4 (-_ShouldPersistExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z @ 0x18000F51C (-IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProperTreeHost::OnItemAdded(CProperTreeHost *this, struct IShellItem *a2, int a3)
{
  int v5; // r14d
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  if ( !a3 )
  {
    if ( !CProperTreeHost::_ShouldPersistExpandedState(this, a2)
      || !CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)((char *)this - 336), a2)
      || (v5 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64))(**((_QWORD **)this + 10) + 88LL))(
                 *((_QWORD *)this + 10),
                 a2,
                 2LL,
                 2LL),
          v5 >= 0) )
    {
      if ( IShellItem_IsPinnedToQuickAccess(a2) )
      {
        v9 = 0LL;
        v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 10);
        v7 = **v6;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
        if ( v7(v6, &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef120, &v9) >= 0 )
          (*(void (__fastcall **)(__int64, struct IShellItem *, _QWORD))(*(_QWORD *)v9 + 64LL))(
            v9,
            a2,
            *((unsigned int *)this + 63));
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
      }
    }
  }
  return (unsigned int)v5;
}
