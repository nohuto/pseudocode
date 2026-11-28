/*
 * XREFs of ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801DA388
 * Callers:
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801D5B40 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801DA6C0 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18006B6E0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18011EB6C (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18012F8CC (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z @ 0x1801D6E48 (-CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z.c)
 *     ?HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D9200 (-HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsExcludedFromHistory@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA_NPEBG@Z @ 0x1801DAD04 (-_IsExcludedFromHistory@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x180408D64 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(
        HSTRING *this,
        HSTRING a2)
{
  HSTRING v2; // r15
  Microsoft::WRL::AgileRef *v4; // r14
  bool v5; // r12
  const unsigned __int16 *StringRawBuffer; // rax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  int (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rdi
  int (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, HSTRING *); // rdi
  const WCHAR *v14; // r13
  unsigned __int64 i; // rdi
  int v16; // eax
  PCWSTR v17; // rax
  const unsigned __int16 *v18; // rbx
  const unsigned __int16 *v19; // r15
  HSTRING v20; // r8
  HSTRING v21; // rcx
  const unsigned __int16 *v22; // rax
  IUnknown *v23; // r15
  __int64 *v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // [rsp+30h] [rbp-39h] BYREF
  __int64 v27; // [rsp+38h] [rbp-31h] BYREF
  HSTRING string; // [rsp+40h] [rbp-29h] BYREF
  __int64 v29; // [rsp+48h] [rbp-21h] BYREF
  __int64 v30; // [rsp+50h] [rbp-19h] BYREF
  __int64 v31; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int16 *v32[12]; // [rsp+60h] [rbp-9h] BYREF
  UINT32 length; // [rsp+D0h] [rbp+67h] BYREF
  HSTRING v34; // [rsp+D8h] [rbp+6Fh]
  struct IUnknown *v35; // [rsp+E0h] [rbp+77h] BYREF
  IUnknown *pUnk; // [rsp+E8h] [rbp+7Fh] BYREF

  v34 = a2;
  v2 = a2;
  v4 = (Microsoft::WRL::AgileRef *)(this + 9);
  v5 = 0;
  if ( this[9] )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[12], 0LL);
    if ( !Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_IsExcludedFromHistory(
            v7,
            StringRawBuffer) )
    {
      v35 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
      if ( *(_QWORD *)v4 )
      {
        if ( (int)Microsoft::WRL::AgileRef::CopyTo(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v35) >= 0 )
        {
          v29 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
          if ( (int)HiddenProperties_GetPropStoreFromItem(v8, v35, v9, &v29) < 0 )
          {
            v27 = 0LL;
            v10 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))this[8];
            v11 = (int (__fastcall *)(_QWORD, GUID *, __int64 *))**v10;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
            if ( v11(v10, &GUID_811233d1_3151_4e14_83da_ad47404c0b41, &v27) >= 0 )
            {
              v12 = v27;
              v13 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v27 + 72LL);
              WindowsDeleteString(0LL);
              string = 0LL;
              if ( v13(v12, &string) >= 0 )
              {
                v14 = WindowsGetStringRawBuffer(this[12], &length);
                for ( i = 0LL; i < 12; i += 2LL )
                {
                  if ( v5 )
                    break;
                  v16 = CompareStringOrdinal(v14, length, (LPCWCH)(&off_18047DFC0)[i], -1, 1);
                  v5 = v16 == 2;
                  if ( v16 == 2 )
                  {
                    memset(v32, 0, 24);
                    v17 = WindowsGetStringRawBuffer(this[14], 0LL);
                    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                                (WCHAR **)v32,
                                (HINSTANCE)&_ImageBase,
                                *(unsigned int *)((char *)&unk_18047DFCC + i * 8),
                                v17) >= 0 )
                    {
                      pUnk = 0LL;
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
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
                                  (struct IShellItem *)v35,
                                  v22,
                                  v19,
                                  v18,
                                  v32[0],
                                  (struct IShellItem **)&pUnk) >= 0 )
                      {
                        StoreItemInHistory((struct IShellItem *)pUnk);
                        v23 = pUnk;
                        v26 = 0LL;
                        if ( pUnk )
                        {
                          v24 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&(
                                              (__int64)&v26,
                                              &v31);
                          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v24);
                          RoGetAgileReference(
                            AGILEREFERENCE_DEFAULT,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            v23,
                            (IAgileReference **)v24);
                        }
                        v25 = v26;
                        v26 = 0LL;
                        v30 = *(_QWORD *)v4;
                        *(_QWORD *)v4 = v25;
                        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v30);
                        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v26);
                      }
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
                      v2 = v34;
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
                  }
                }
              }
              WindowsDeleteString(string);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
        }
      }
      else
      {
        v35 = 0LL;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
    }
  }
}
