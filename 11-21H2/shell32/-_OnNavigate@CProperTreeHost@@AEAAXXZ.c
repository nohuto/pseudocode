/*
 * XREFs of ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x1800760AC
 * Callers:
 *     ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180076060 (-Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x18049B370 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ShouldNavPaneExpandToCurrentFolder @ 0x1800088A0 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1800761A0 (-_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180076238 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180076ABC (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z @ 0x18049B450 (-_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CProperTreeHost::_OnNavigate(CProperTreeHost *this)
{
  const struct _GUID *v2; // rdx
  int v3; // edi
  CProperTreeHost *v4; // rcx
  bool v5; // al
  __int64 *v6; // rcx
  bool v7; // zf
  __int64 v8; // rax
  int v9; // eax
  struct IShellItem *v10; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v11; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-10h] BYREF

  if ( *((_QWORD *)this + 52) && DirectUI::Element::GetLayoutPos(this) != -3 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
    if ( (int)CProperTreeHost::_GetViewItem(this, v2, (void **)&v10) >= 0 )
    {
      Microsoft::WRL::ComPtr<IShellItem>::operator=((char *)this + 576, &v10);
      if ( !((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))v10->lpVtbl->GetAttributes)(
              v10,
              0x20000000LL,
              v12) )
      {
        v11 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
        if ( (int)CProperTreeHost::_GetSelectedItem(this, &v11) >= 0 )
        {
          v3 = ShouldNavPaneExpandToCurrentFolder();
          v5 = CProperTreeHost::_AreItemsEquivalent(v4, v10, v11, v3 == 0);
          v6 = (__int64 *)*((_QWORD *)this + 52);
          v7 = !v5;
          v8 = *v6;
          if ( v7 )
          {
            if ( v3 )
              v9 = (*(__int64 (__fastcall **)(__int64 *, struct IShellItem *, __int64, __int64))(v8 + 88))(
                     v6,
                     v10,
                     1LL,
                     1LL);
            else
              v9 = (*(__int64 (__fastcall **)(__int64 *, struct IShellItem *, __int64, __int64))(v8 + 88))(
                     v6,
                     v10,
                     16LL,
                     16LL);
            if ( v9 >= 0 )
              (*(void (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 52) + 128LL))(
                *((_QWORD *)this + 52),
                v10);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, struct IShellItem *))(v8 + 128))(v6, v11);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  }
}
