/*
 * XREFs of ??0?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAA@XZ @ 0x1803ECB98
 * Callers:
 *     ??0CHardwareButtonFlyout@@QEAA@XZ @ 0x1803ECBD0 (--0CHardwareButtonFlyout@@QEAA@XZ.c)
 * Callees:
 *     ??0IElementListener@DirectUI@@QEAA@XZ @ 0x180165520 (--0IElementListener@DirectUI@@QEAA@XZ.c)
 */

__int64 __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::CSafeElementListenerPtr<DirectUI::TouchSlider>(
        __int64 a1)
{
  __int64 result; // rax

  DirectUI::IElementListener::IElementListener((DirectUI::IElementListener *)a1);
  *(_QWORD *)a1 = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  result = a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  return result;
}
