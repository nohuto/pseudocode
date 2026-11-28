/*
 * XREFs of ?_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z @ 0x18049B450
 * Callers:
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x1800760AC (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180004C00 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CProperTreeHost::_AreItemsEquivalent(
        CProperTreeHost *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        int a4)
{
  int v7; // eax
  bool v8; // di
  void *v10; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v11[4]; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v12[4]; // [rsp+3Ch] [rbp-2Ch] BYREF

  v7 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->Compare)(
         a2,
         a3,
         0x10000000LL,
         v11);
  v8 = v7 == 0;
  if ( a4
    && v7
    && !((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a3->lpVtbl->GetAttributes)(
          a3,
          0x10000LL,
          v12) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
    if ( (int)SHGetTargetItem(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v10) >= 0 )
      v8 = ((unsigned int (__fastcall *)(struct IShellItem *, void *, __int64, _BYTE *))a2->lpVtbl->Compare)(
             a2,
             v10,
             0x10000000LL,
             v11) == 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  }
  return v8;
}
