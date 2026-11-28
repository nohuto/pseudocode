/*
 * XREFs of ?_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180386FEC
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x180386BA0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180080F3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStartMenuPin::_RemoveFromTaskbarList(CStartMenuPin *this, struct _ITEMIDLIST_ABSOLUTE *a2)
{
  HRESULT Instance; // ebx
  int (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  HRESULT v5; // eax
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  Instance = CoCreateInstance(&CLSID_TaskbandPin, 0LL, 1u, &GUID_0dd79ae2_d156_45d4_9eeb_3b549769e940, (LPVOID *)&v7);
  if ( Instance >= 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
      1u);
    v8 = 0LL;
    v4 = **v7;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
    if ( v4(v7, &GUID_19aaf26d_f6e0_4736_b854_9a3def6f80f1, &v8) < 0 )
      v5 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), struct _ITEMIDLIST_ABSOLUTE *, _QWORD, __int64))(*v7)[16])(
             v7,
             a2,
             0LL,
             18LL);
    else
      v5 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST_ABSOLUTE *, __int64))(*(_QWORD *)v8 + 24LL))(
             v8,
             a2,
             18LL);
    Instance = v5;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
    if ( Instance == -2147023728 )
      Instance = 1;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v7)[2])(v7);
  }
  return (unsigned int)Instance;
}
