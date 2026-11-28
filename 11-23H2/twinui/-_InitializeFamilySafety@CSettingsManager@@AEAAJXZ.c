/*
 * XREFs of ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x1801DD634
 * Callers:
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x1801DC654 (-RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x18005D05C (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008B4B8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x18009269C (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x180156750 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSettingsManager::_InitializeFamilySafety(CSettingsManager *this)
{
  __int64 v2; // rbx
  int ActivationFactory; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, PVOID, IUnknown **); // rdi
  unsigned int v6; // r8d
  HSTRING_HEADER *v7; // rax
  IUnknown *v8; // rsi
  __int64 **v9; // rax
  __int64 *v10; // rax
  IAgileReference **v11; // rdi
  IUnknown *pUnk; // [rsp+20h] [rbp-29h] BYREF
  __int64 v14; // [rsp+28h] [rbp-21h] BYREF
  const WCHAR *Reserved1; // [rsp+30h] [rbp-19h] BYREF
  __int64 v16; // [rsp+38h] [rbp-11h] BYREF
  __int64 v17; // [rsp+40h] [rbp-9h] BYREF
  HSTRING_HEADER StringSid; // [rsp+48h] [rbp-1h] BYREF
  __int64 v19; // [rsp+60h] [rbp+17h]
  HSTRING_HEADER v20; // [rsp+68h] [rbp+1Fh] BYREF

  v14 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &StringSid,
    L"Windows.FamilySafety.Internal.UserSettings",
    0x2Bu,
    0x2Au);
  v2 = v19;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  ActivationFactory = RoGetActivationFactory(v2, &GUID_8b1a038b_cedc_45e1_bd56_4a0e71105406, &v14);
  if ( ActivationFactory >= 0 )
  {
    memset(&StringSid, 0, sizeof(StringSid));
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
    *(_QWORD *)&StringSid.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&StringSid.Reserved.Reserved2[16] = -1LL;
    ActivationFactory = GetCurrentUserSidString((LPWSTR *)&StringSid);
    if ( ActivationFactory >= 0 )
    {
      pUnk = 0LL;
      v4 = v14;
      v5 = *(__int64 (__fastcall **)(__int64, PVOID, IUnknown **))(*(_QWORD *)v14 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
      Reserved1 = (const WCHAR *)StringSid.Reserved.Reserved1;
      v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &Reserved1, v6);
      ActivationFactory = v5(v4, v7[1].Reserved.Reserved1, &pUnk);
      if ( ActivationFactory >= 0 )
      {
        v8 = pUnk;
        v9 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                           (__int64)this + 80,
                           &v17);
        v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(v9);
        v11 = (IAgileReference **)v10;
        if ( v8 )
        {
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v10);
          RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_f49db551_2e53_4a90_8896_0122e803ac77, v8, v11);
        }
        else
        {
          v16 = 0LL;
          Reserved1 = (const WCHAR *)*v10;
          *v10 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&Reserved1);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v16);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
  }
  if ( ActivationFactory == -2147221164 )
  {
    AgileGitPtr::Revoke((CSettingsManager *)((char *)this + 80));
    ActivationFactory = 0;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  return (unsigned int)ActivationFactory;
}
