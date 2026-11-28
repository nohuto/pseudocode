/*
 * XREFs of ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x180043B00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z @ 0x180043C04 (-IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_ShouldPersistExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x180043DA8 (-_ShouldPersistExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x180043FDC (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProperTreeHost::OnItemAdded(CProperTreeHost *this, struct IShellItem *a2, int a3)
{
  int v5; // r14d
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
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
        v7 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 10);
        v8 = **v7;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
        if ( v8(v7, &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef120, &v9) >= 0 )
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
