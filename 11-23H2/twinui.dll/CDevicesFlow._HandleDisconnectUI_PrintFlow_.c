/*
 * XREFs of ??$_HandleDisconnectUI@UPrintFlow@@@CDevicesFlow@@AEAAXAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@PEA_N@Z
 * Callers:
 *     ?DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDevicesFlow::_HandleDisconnectUI<PrintFlow>(__int64 a1, __int64 *a2, _BYTE *a3)
{
  __int64 result; // rax
  __int64 v4; // rbx

  result = *a2;
  if ( *(_BYTE *)(*a2 + 12) && *(_BYTE *)result && !*(_BYTE *)(result + 1) )
  {
    *a3 = 0;
    v4 = *a2;
    *a2 = 0LL;
    if ( v4 )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)(v4 + 40));
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)(v4 + 32));
      return operator delete(v4);
    }
  }
  else
  {
    *(_QWORD *)(result + 24) = 0LL;
  }
  return result;
}
