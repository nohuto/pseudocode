/*
 * XREFs of ?GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803211B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x18032381C (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 *     ?_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z @ 0x180323DC8 (-_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPCSettingsEnum::GetAt(CPCSettingsEnum *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  CPCSettingsEnum *v7; // rsi
  int CurrentItem; // ebx
  struct IItem *v10; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v7 = (CPCSettingsEnum *)((char *)this - 16);
  CurrentItem = CPCSettingsEnum::_EnsureIndexBase((char *)this - 16, 1LL, a2);
  if ( CurrentItem >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
    CurrentItem = CPCSettingsEnum::_GetCurrentItem(v7, a2, &v10);
    if ( CurrentItem >= 0 )
      CurrentItem = (*(__int64 (__fastcall **)(struct IItem *, void *, const struct _GUID *, void **))(*(_QWORD *)v10 + 72LL))(
                      v10,
                      &unk_1807721A0,
                      a3,
                      a4);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)CurrentItem;
}
