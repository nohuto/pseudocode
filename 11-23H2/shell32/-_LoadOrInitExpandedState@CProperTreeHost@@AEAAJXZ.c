/*
 * XREFs of ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x1800214A8
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180022F88 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     SHSetTemporaryPropertyForItem @ 0x180012920 (SHSetTemporaryPropertyForItem.c)
 *     ?OpenExpandedState@@YAJKPEAPEAUIStream@@@Z @ 0x180021BBC (-OpenExpandedState@@YAJKPEAPEAUIStream@@@Z.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x180021C08 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x1800223C8 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAPEAPEAUIStream@@XZ @ 0x18025FFF0 (-ReleaseAndGetAddressOf@-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAPEAPEAUIStream@@XZ.c)
 *     ??1CPropVariant@@QEAA@XZ @ 0x18027F0F0 (--1CPropVariant@@QEAA@XZ.c)
 *     ??0CPropVariant@@QEAA@_N@Z @ 0x1804BC384 (--0CPropVariant@@QEAA@_N@Z.c)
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
