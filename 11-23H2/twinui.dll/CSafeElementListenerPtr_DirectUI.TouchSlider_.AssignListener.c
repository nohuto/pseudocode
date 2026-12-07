/*
 * XREFs of ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ
 * Callees:
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ
 */

__int64 __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ecx
  int v7; // eax

  v6 = -2147467259;
  if ( !*(_DWORD *)(a1 + 24) )
  {
    CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener(a1);
    *(_QWORD *)(a1 + 16) = a3;
    v7 = -2147024809;
    if ( a2 )
    {
      *(_QWORD *)(a1 + 8) = a2;
      v7 = DirectUI::Element::AddListener(a2, a1);
      v6 = v7;
      if ( v7 < 0 )
      {
        *(_QWORD *)(a1 + 8) = 0LL;
LABEL_6:
        *(_QWORD *)(a1 + 16) = 0LL;
        return v6;
      }
    }
    v6 = v7;
    if ( v7 < 0 )
    {
      goto LABEL_6;
    }
  }
  return v6;
}
