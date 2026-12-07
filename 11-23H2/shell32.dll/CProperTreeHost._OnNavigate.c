/*
 * XREFs of ?_OnNavigate@CProperTreeHost@@AEAAXXZ
 * Callers:
 *     ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z
 * Callees:
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerNavpaneFixes@@@details@wil@@QEAA_NXZ
 *     ?_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z
 *     ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ShouldNavPaneExpandToCurrentFolder
 */

// Hidden C++ exception states: #wind=2
void __fastcall CProperTreeHost::_OnNavigate(CProperTreeHost *this)
{
  const struct _GUID *v2; // rdx
  int v3; // edi
  CProperTreeHost *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  __int64 *v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  struct IShellItem *v11; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v12; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v13[8]; // [rsp+40h] [rbp-10h] BYREF

  if ( *((_QWORD *)this + 52) && (unsigned int)DirectUI::Element::GetLayoutPos((__int64)this) != -3 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
    if ( (int)CProperTreeHost::_GetViewItem((IUnknown **)this, v2, (void **)&v11) >= 0 )
    {
      Microsoft::WRL::ComPtr<IItem>::operator=((__int64 *)this + 72, (__int64 *)&v11);
      if ( !((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))v11->lpVtbl->GetAttributes)(
              v11,
              0x20000000LL,
              v13) )
      {
        v12 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
        if ( (int)CProperTreeHost::_GetSelectedItem(this, &v12) >= 0 )
        {
          v3 = ShouldNavPaneExpandToCurrentFolder();
          if ( CProperTreeHost::_AreItemsEquivalent(v4, v11, v12, v3 == 0) )
          {
            (*(void (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 52) + 128LL))(
              *((_QWORD *)this + 52),
              v12);
          }
          else if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::__private_IsEnabled(
                       `wil::Feature<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::GetImpl'::`2'::impl,
                       v5,
                       v6,
                       v7)
                 || ShouldShowItemInNavPane(v11) )
          {
            v8 = (__int64 *)*((_QWORD *)this + 52);
            v9 = *v8;
            if ( v3 )
            {
              v10 = (*(__int64 (__fastcall **)(__int64 *, struct IShellItem *, __int64, __int64))(v9 + 88))(
                      v8,
                      v11,
                      1LL,
                      1LL);
            }
            else
            {
              v10 = (*(__int64 (__fastcall **)(__int64 *, struct IShellItem *, __int64, __int64))(v9 + 88))(
                      v8,
                      v11,
                      16LL,
                      16LL);
            }
            if ( v10 >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 52) + 128LL))(
                *((_QWORD *)this + 52),
                v11);
            }
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  }
}
