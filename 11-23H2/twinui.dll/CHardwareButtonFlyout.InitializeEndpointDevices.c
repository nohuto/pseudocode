/*
 * XREFs of ?InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ
 * Callees:
 *     ??0CEndpointManager@@QEAA@PEAUHWND__@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?ManageEndpoints@CEndpointManager@@QEAAJXZ
 */

__int64 __fastcall CHardwareButtonFlyout::InitializeEndpointDevices(HWND *this)
{
  CEndpointManager *v2; // rax

  v2 = (CEndpointManager *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v2 = CEndpointManager::CEndpointManager(v2, this[11]);
  }
  this[3] = (HWND)v2;
  if ( v2 )
  {
    return CEndpointManager::ManageEndpoints((LPVOID *)v2);
  }
  else
  {
    return 2147942414LL;
  }
}
