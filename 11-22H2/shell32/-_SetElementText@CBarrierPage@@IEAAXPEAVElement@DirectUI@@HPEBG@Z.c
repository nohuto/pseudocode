/*
 * XREFs of ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z @ 0x180536634
 * Callers:
 *     ?LayoutInitialized@CBarrierPage@@UEAAJXZ @ 0x180535EE0 (-LayoutInitialized@CBarrierPage@@UEAAJXZ.c)
 *     ?_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z @ 0x180536590 (-_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18002571C (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall CBarrierPage::_SetElementText(
        CBarrierPage *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const unsigned __int16 *a4)
{
  HLOCAL hMem; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)SHFormatResMessageArgAlloc((__int64)g_hinst, a3, (__int64)&hMem, a4) >= 0 )
  {
    DirectUI::Element::SetContentString(a2, (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
}
