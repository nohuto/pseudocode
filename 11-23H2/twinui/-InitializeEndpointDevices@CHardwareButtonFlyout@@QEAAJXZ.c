/*
 * XREFs of ?InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ @ 0x1803EDE68
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803ED8BC (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEndpointManager@@QEAA@PEAUHWND__@@@Z @ 0x1803EF690 (--0CEndpointManager@@QEAA@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CHardwareButtonFlyout::InitializeEndpointDevices(HWND *this)
{
  CEndpointManager *v2; // rax

  v2 = (CEndpointManager *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
    v2 = CEndpointManager::CEndpointManager(v2, this[11]);
  this[3] = (HWND)v2;
  if ( v2 )
    return CEndpointManager::ManageEndpoints(v2);
  else
    return 2147942414LL;
}
