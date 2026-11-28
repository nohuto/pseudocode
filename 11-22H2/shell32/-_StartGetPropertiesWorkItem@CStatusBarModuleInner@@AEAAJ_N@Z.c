/*
 * XREFs of ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x18003D968
 * Callers:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x18003D62C (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18003DB84 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@@I3IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18003DC1C (-CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@.c)
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x18003DF30 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z @ 0x18003E0D4 (-_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005DFA4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStatusBarModuleInner::_StartGetPropertiesWorkItem(CStatusBarModuleInner *this, bool a2)
{
  int PropertiesWorkItem; // edi
  const struct _tagpropertykey *v6; // [rsp+38h] [rbp-40h]
  const struct _GUID *v7; // [rsp+40h] [rbp-38h]
  struct IUnknown *v8; // [rsp+50h] [rbp-28h] BYREF
  void *v9; // [rsp+58h] [rbp-20h] BYREF

  v9 = 0LL;
  PropertiesWorkItem = IUnknown_QueryServiceObject(
                         *((struct IUnknown **)this + 27),
                         &IID_IFrameManager,
                         &OID_FrameTaskManager,
                         &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                         &v9);
  if ( PropertiesWorkItem >= 0 )
  {
    v8 = 0LL;
    PropertiesWorkItem = CreateGetPropertiesWorkItem(
                           this,
                           *((struct IUnknown **)this + 27),
                           a2,
                           *((struct IShellItemArray **)this + 33),
                           *((_DWORD *)this + 68),
                           *((struct IShellItemArray **)this + 35),
                           *((_DWORD *)this + 72),
                           v6,
                           v7,
                           (void **)&v8);
    if ( PropertiesWorkItem >= 0 )
    {
      PropertiesWorkItem = (*(__int64 (__fastcall **)(void *, struct IUnknown *, void *, __int64))(*(_QWORD *)v9 + 24LL))(
                             v9,
                             v8,
                             &TOID_StatusBarModuleGetPropertiesTask,
                             1LL);
      if ( PropertiesWorkItem >= 0 )
      {
        CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(this);
        ATL::AtlComPtrAssign((struct IUnknown **)this + 37, v8);
        CStatusBarModuleInner::_TrackFetchProperties(this, 0LL);
      }
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v8);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  return (unsigned int)PropertiesWorkItem;
}
