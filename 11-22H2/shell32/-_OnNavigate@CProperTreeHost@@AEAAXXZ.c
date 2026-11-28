/*
 * XREFs of ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x180021C10
 * Callers:
 *     ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18001EC00 (-Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x18052DE90 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18001F9E8 (-_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180021D04 (--4-$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerNavpaneFixes@@@details@wil@@QEAA_NXZ @ 0x180022824 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerNavpaneFixes@@@detail.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800251CC (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x18006BCB0 (ShouldNavPaneExpandToCurrentFolder.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z @ 0x1801CF64E (-_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z.c)
 *     ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z @ 0x18052DA10 (-ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CProperTreeHost::_OnNavigate(CProperTreeHost *this)
{
  const struct _GUID *v2; // rdx
  int v3; // edi
  CProperTreeHost *v4; // rcx
  __int64 *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  struct IShellItem *v8; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v9; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-10h] BYREF

  if ( *((_QWORD *)this + 52) && DirectUI::Element::GetLayoutPos(this) != -3 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
    if ( (int)CProperTreeHost::_GetViewItem(this, v2, (void **)&v8) >= 0 )
    {
      Microsoft::WRL::ComPtr<IItem>::operator=((char *)this + 576, &v8);
      if ( !((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))v8->lpVtbl->GetAttributes)(
              v8,
              0x20000000LL,
              v10) )
      {
        v9 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
        if ( (int)CProperTreeHost::_GetSelectedItem(this, &v9) >= 0 )
        {
          v3 = ShouldNavPaneExpandToCurrentFolder();
          if ( CProperTreeHost::_AreItemsEquivalent(v4, v8, v9, v3 == 0) )
          {
            (*(void (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 52) + 128LL))(
              *((_QWORD *)this + 52),
              v9);
          }
          else if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::GetImpl'::`2'::impl)
                 || ShouldShowItemInNavPane(v8) )
          {
            v5 = (__int64 *)*((_QWORD *)this + 52);
            v6 = *v5;
            if ( v3 )
              v7 = (*(__int64 (__fastcall **)(__int64 *, struct IShellItem *, __int64, __int64))(v6 + 88))(
                     v5,
                     v8,
                     1LL,
                     1LL);
            else
              v7 = (*(__int64 (__fastcall **)(__int64 *, struct IShellItem *, __int64, __int64))(v6 + 88))(
                     v5,
                     v8,
                     16LL,
                     16LL);
            if ( v7 >= 0 )
              (*(void (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 52) + 128LL))(
                *((_QWORD *)this + 52),
                v8);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  }
}
