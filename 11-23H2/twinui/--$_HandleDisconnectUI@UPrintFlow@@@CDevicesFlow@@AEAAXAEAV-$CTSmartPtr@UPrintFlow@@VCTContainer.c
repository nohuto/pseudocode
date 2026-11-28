/*
 * XREFs of ??$_HandleDisconnectUI@UPrintFlow@@@CDevicesFlow@@AEAAXAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@PEA_N@Z @ 0x18037BED4
 * Callers:
 *     ?DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x18037D2E0 (-DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDevicesFlow::_HandleDisconnectUI<PrintFlow>(__int64 a1, __int64 **a2, _BYTE *a3)
{
  __int64 *v3; // rax
  __int64 *v4; // rbx

  v3 = *a2;
  if ( *((_BYTE *)*a2 + 12) && *(_BYTE *)v3 && !*((_BYTE *)v3 + 1) )
  {
    *a3 = 0;
    v4 = *a2;
    *a2 = 0LL;
    if ( v4 )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v4 + 5);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v4 + 4);
      operator delete(v4);
    }
  }
  else
  {
    v3[3] = 0LL;
  }
}
