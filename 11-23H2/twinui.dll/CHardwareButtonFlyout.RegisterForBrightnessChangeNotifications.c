/*
 * XREFs of ?RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ
 * Callers:
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z
 */

void __fastcall CHardwareButtonFlyout::RegisterForBrightnessChangeNotifications(CHardwareButtonFlyout *this)
{
  _QWORD *v2; // rax
  void *v3; // r8
  __int64 v4; // rcx

  if ( !*((_QWORD *)this + 52) )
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
      v3 = (void *)*((_QWORD *)this + 11);
      *((_QWORD *)this + 52) = v2;
      if ( (int)CBacklightController::Initialize(
                  (CBacklightController *)v2,
                  (void (*)(void *))CHardwareButtonFlyout::s_BrightnessChangeCallback,
                  v3) >= 0 )
      {
        return;
      }
      v4 = *((_QWORD *)this + 52);
      if ( v4 )
      {
        operator delete(v4);
      }
    }
    *((_QWORD *)this + 52) = 0LL;
  }
}
