/*
 * XREFs of ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0CPropVariant@@QEAA@_N@Z
 *     ??1CPropVariant@@QEAA@XZ
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?OpenExpandedState@@YAJKPEAPEAUIStream@@@Z
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAPEAPEAUIStream@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHSetTemporaryPropertyForItem
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProperTreeHost::_LoadOrInitExpandedState(CProperTreeHost *this)
{
  void **ppv; // rsi
  int Instance; // edi
  __int64 *AddressOf; // rax
  CPropVariant *v5; // rax
  bool v6; // bl
  PROPVARIANT pvar; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h] BYREF

  ppv = (void **)((char *)this + 496);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 62);
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               ppv);
  if ( Instance >= 0 )
  {
    v10 = 0LL;
    AddressOf = Microsoft::WRL::ComPtr<IStream>::ReleaseAndGetAddressOf(&v10);
    if ( (int)OpenExpandedState(0, (struct IStream **)AddressOf) < 0 )
    {
      goto LABEL_6;
    }
    v9 = 0LL;
    Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(
                 (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))ppv,
                 &v9);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 40LL))(v9, v10);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
    if ( Instance < 0 )
    {
LABEL_6:
      Instance = 0;
      if ( (int)CProperTreeHost::_EnsureLibraries(this) >= 0 )
      {
        v5 = CPropVariant::CPropVariant((CPropVariant *)&pvar, 1u);
        v6 = SHSetTemporaryPropertyForItem(*((IShellItem **)this + 63), &propkey, (const PROPVARIANT *const)v5) >= 0;
        CPropVariant::~CPropVariant(&pvar);
        if ( v6 )
        {
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)*ppv + 40LL))(*ppv, *((_QWORD *)this + 63));
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  }
  return (unsigned int)Instance;
}
