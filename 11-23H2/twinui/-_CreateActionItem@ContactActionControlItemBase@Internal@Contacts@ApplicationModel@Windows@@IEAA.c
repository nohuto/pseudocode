/*
 * XREFs of ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801F6BB4
 * Callers:
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator() @ 0x1801F22C8 (_lambda_91e1e6705d5da09dc09487157dc459bf_--operator().c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801F6F14 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800354EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800418D0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C4A4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18015D6BC (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z @ 0x1801F363C (-CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z.c)
 *     ?HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F59D0 (-HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsExcludedFromHistory@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA_NPEBG@Z @ 0x1801F7554 (-_IsExcludedFromHistory@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x18040B834 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(
        HSTRING *this,
        HSTRING a2)
{
  HSTRING v2; // r15
  AgileGitPtr *v4; // r14
  const unsigned __int16 *StringRawBuffer; // rax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  int (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rdi
  int (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, HSTRING *); // rdi
  const WCHAR *v13; // r13
  bool v14; // r12
  unsigned __int64 i; // rdi
  int v16; // eax
  PCWSTR v17; // rax
  const unsigned __int16 *v18; // rbx
  const unsigned __int16 *v19; // r15
  HSTRING v20; // r8
  HSTRING v21; // rcx
  const unsigned __int16 *v22; // rax
  char v23; // r8
  __int64 v24; // r9
  IUnknown *v25; // r15
  __int64 *v26; // rbx
  __int64 v27; // rcx
  IUnknown *v28; // rcx
  struct IShellItem *v29; // rcx
  __int64 v30; // [rsp+30h] [rbp-39h] BYREF
  __int64 v31; // [rsp+38h] [rbp-31h] BYREF
  HSTRING string; // [rsp+40h] [rbp-29h] BYREF
  __int64 v33; // [rsp+48h] [rbp-21h] BYREF
  __int64 v34; // [rsp+50h] [rbp-19h] BYREF
  __int64 v35; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int16 *v36[12]; // [rsp+60h] [rbp-9h] BYREF
  UINT32 length; // [rsp+D0h] [rbp+67h] BYREF
  HSTRING v38; // [rsp+D8h] [rbp+6Fh]
  IUnknown *pUnk; // [rsp+E0h] [rbp+77h] BYREF
  struct IShellItem *v40; // [rsp+E8h] [rbp+7Fh] BYREF

  v38 = a2;
  v2 = a2;
  v4 = (AgileGitPtr *)(this + 9);
  if ( this[9] )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[12], 0LL);
    if ( !Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_IsExcludedFromHistory(
            v6,
            StringRawBuffer) )
    {
      v40 = 0LL;
      if ( (int)AgileGitPtr::CopyLocal(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v40) >= 0 )
      {
        v33 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
        if ( (int)HiddenProperties_GetPropStoreFromItem(v7, (IUnknown *)v40, v8, &v33) < 0 )
        {
          v31 = 0LL;
          v9 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))this[8];
          v10 = (int (__fastcall *)(_QWORD, GUID *, __int64 *))**v9;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
          if ( v10(v9, &GUID_811233d1_3151_4e14_83da_ad47404c0b41, &v31) >= 0 )
          {
            v11 = v31;
            v12 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v31 + 72LL);
            WindowsDeleteString(0LL);
            string = 0LL;
            if ( v12(v11, &string) >= 0 )
            {
              v13 = WindowsGetStringRawBuffer(this[12], &length);
              v14 = 0;
              for ( i = 0LL; i < 12; i += 2LL )
              {
                if ( v14 )
                  break;
                v16 = CompareStringOrdinal(v13, length, (LPCWCH)(&off_180480550)[i], -1, 1);
                v14 = v16 == 2;
                if ( v16 == 2 )
                {
                  memset(v36, 0, 24);
                  v17 = WindowsGetStringRawBuffer(this[14], 0LL);
                  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                              (WCHAR **)v36,
                              (HINSTANCE)&_ImageBase,
                              *(unsigned int *)((char *)&unk_18048055C + i * 8),
                              v17) >= 0 )
                  {
                    pUnk = 0LL;
                    v18 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
                    v19 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v2, 0LL);
                    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                         (Microsoft::WRL::Wrappers::Details *)this[13],
                                         0LL,
                                         v20) )
                      v21 = this[13];
                    else
                      v21 = this[12];
                    v22 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v21, 0LL);
                    if ( (int)CreateShellItemWithActionInformation(
                                v40,
                                v22,
                                v19,
                                v18,
                                v36[0],
                                (struct IShellItem **)&pUnk) >= 0 )
                    {
                      wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
                        `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
                        1u,
                        v23,
                        v24);
                      StoreItemInHistory((struct IShellItem *)pUnk);
                      v25 = pUnk;
                      v30 = 0LL;
                      if ( pUnk )
                      {
                        v26 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                            (__int64)&v30,
                                            &v35);
                        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v26);
                        RoGetAgileReference(
                          AGILEREFERENCE_DEFAULT,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          v25,
                          (IAgileReference **)v26);
                      }
                      v27 = v30;
                      v30 = 0LL;
                      v34 = *(_QWORD *)v4;
                      *(_QWORD *)v4 = v27;
                      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v34);
                      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v30);
                    }
                    v28 = pUnk;
                    if ( pUnk )
                    {
                      pUnk = 0LL;
                      ((void (__fastcall *)(IUnknown *))v28->Release)(v28);
                    }
                    v2 = v38;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
                }
              }
            }
            WindowsDeleteString(string);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
      }
      v29 = v40;
      if ( v40 )
      {
        v40 = 0LL;
        ((void (__fastcall *)(struct IShellItem *))v29->lpVtbl->Release)(v29);
      }
    }
  }
}
