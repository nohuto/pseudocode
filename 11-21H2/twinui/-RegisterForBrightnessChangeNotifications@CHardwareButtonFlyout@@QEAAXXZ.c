/*
 * XREFs of ?RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803EAFC8
 * Callers:
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x1803EB3AC (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z @ 0x1802925EC (-Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z.c)
 */

void __fastcall CHardwareButtonFlyout::RegisterForBrightnessChangeNotifications(CHardwareButtonFlyout *this)
{
  _QWORD *v2; // rax
  void *v3; // r8
  void *v4; // rcx

  if ( !*((_QWORD *)this + 53) )
  {
    v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v2 )
    {
      *(_WORD *)v2 = 0;
      v2[1] = 0LL;
      v2[2] = 0LL;
      v2[3] = 0LL;
      v2[4] = 0LL;
      *((_DWORD *)v2 + 10) = 0;
      v3 = (void *)*((_QWORD *)this + 12);
      *((_QWORD *)this + 53) = v2;
      if ( (int)CBacklightController::Initialize(
                  (CBacklightController *)v2,
                  (void (*)(void *))CHardwareButtonFlyout::s_BrightnessChangeCallback,
                  v3) >= 0 )
        return;
      v4 = (void *)*((_QWORD *)this + 53);
      if ( v4 )
        operator delete(v4);
    }
    *((_QWORD *)this + 53) = 0LL;
  }
}
