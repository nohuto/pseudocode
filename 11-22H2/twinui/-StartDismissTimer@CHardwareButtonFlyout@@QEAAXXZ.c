/*
 * XREFs of ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x180119F2A
 * Callers:
 *     ?OnInput@CDUIHost@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180118D60 (-OnInput@CDUIHost@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1801193C6 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x180119FAE (-StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 */

void __fastcall CHardwareButtonFlyout::StartDismissTimer(HWND *this)
{
  UINT v2; // r8d
  int pvParam; // [rsp+30h] [rbp+8h] BYREF

  CHardwareButtonFlyout::StopDismissTimer((CHardwareButtonFlyout *)this);
  if ( *((_BYTE *)this + 234) )
  {
    pvParam = 0;
    SystemParametersInfoW(0x2016u, 0, &pvParam, 0);
    v2 = 3000;
    if ( (unsigned int)(1000 * pvParam) >= 0xBB8 )
    {
      v2 = 1000 * pvParam;
      if ( (unsigned int)(1000 * pvParam) > 0x3A98 )
        v2 = 15000;
    }
  }
  else
  {
    v2 = *((_DWORD *)this + 32);
  }
  SetTimer(this[12], 0x64uLL, v2, 0LL);
}
