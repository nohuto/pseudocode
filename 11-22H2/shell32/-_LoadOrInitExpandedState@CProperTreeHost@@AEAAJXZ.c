/*
 * XREFs of ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x180005DA8
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180023158 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?OpenExpandedState@@YAJKPEAPEAUIStream@@@Z @ 0x180006364 (-OpenExpandedState@@YAJKPEAPEAUIStream@@@Z.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800063B0 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     SHSetTemporaryPropertyForItem @ 0x180011DE0 (SHSetTemporaryPropertyForItem.c)
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x18001FA80 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAPEAPEAUIStream@@XZ @ 0x180260060 (-ReleaseAndGetAddressOf@-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAPEAPEAUIStream@@XZ.c)
 *     ??1CPropVariant@@QEAA@XZ @ 0x18027F140 (--1CPropVariant@@QEAA@XZ.c)
 *     ??0CPropVariant@@QEAA@_N@Z @ 0x1804BCA14 (--0CPropVariant@@QEAA@_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProperTreeHost::_LoadOrInitExpandedState(IShellItem **this)
{
  void **ppv; // rsi
  HRESULT Instance; // edi
  struct IStream **AddressOf; // rax
  const PROPVARIANT *v5; // rax
  bool v6; // bl
  PROPVARIANT pvar; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h] BYREF

  ppv = (void **)(this + 62);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(this + 62);
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               ppv);
  if ( Instance >= 0 )
  {
    v10 = 0LL;
    AddressOf = (struct IStream **)Microsoft::WRL::ComPtr<IStream>::ReleaseAndGetAddressOf(&v10);
    if ( (int)OpenExpandedState(0, AddressOf) < 0 )
      goto LABEL_6;
    v9 = 0LL;
    Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(ppv, &v9);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 40LL))(v9, v10);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
    if ( Instance < 0 )
    {
LABEL_6:
      Instance = 0;
      if ( (int)CProperTreeHost::_EnsureLibraries((CProperTreeHost *)this) >= 0 )
      {
        v5 = (const PROPVARIANT *)CPropVariant::CPropVariant((CPropVariant *)&pvar, 1);
        v6 = SHSetTemporaryPropertyForItem(this[63], &propkey, v5) >= 0;
        CPropVariant::~CPropVariant(&pvar);
        if ( v6 )
          (*(void (__fastcall **)(void *, IShellItem *))(*(_QWORD *)*ppv + 40LL))(*ppv, this[63]);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  }
  return (unsigned int)Instance;
}
