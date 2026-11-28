/*
 * XREFs of ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x18052D810
 * Callers:
 *     ?UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z @ 0x18052D8AC (-UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?_SaveExpandedState@CProperTreeHost@@AEAAJXZ @ 0x1800219CC (-_SaveExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180022F88 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x180023F6C (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::UpdateSetting(__int64 a1, int a2)
{
  int v3; // ebx
  int v4; // edx
  IUnknown **v5; // rsi

  if ( *(_BYTE *)(a1 + 42) )
  {
    v3 = -2147467263;
    v4 = a2 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        CProperTreeHost::_OnNavigate((CProperTreeHost *)(a1 - 384));
        return 0;
      }
    }
    else
    {
      v5 = (IUnknown **)(a1 - 384);
      CProperTreeHost::_SaveExpandedState((CProperTreeHost *)(a1 - 384));
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)(a1 + 112));
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32));
      if ( v3 >= 0 )
      {
        *(_BYTE *)(a1 + 42) = 0;
        CProperTreeHost::_EnsureRootsInitialized(v5);
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
