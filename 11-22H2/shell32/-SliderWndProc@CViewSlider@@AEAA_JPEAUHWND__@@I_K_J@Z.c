/*
 * XREFs of ?SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804B7D68
 * Callers:
 *     ?s_SliderWndProc@CViewSlider@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1804BA8D0 (-s_SliderWndProc@CViewSlider@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x1800E1C4C (DefSubclassProc.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ @ 0x18011338C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NX.c)
 *     ?MakeAccessible@CViewSlider@@QEAA_JXZ @ 0x1804B6FD0 (-MakeAccessible@CViewSlider@@QEAA_JXZ.c)
 *     ?_OnArrowKeyOrMouseWheel@CViewSlider@@AEAAHH@Z @ 0x1804B9104 (-_OnArrowKeyOrMouseWheel@CViewSlider@@AEAAHH@Z.c)
 *     ?_OnPageKey@CViewSlider@@AEAA_JH@Z @ 0x1804BA2D8 (-_OnPageKey@CViewSlider@@AEAA_JH@Z.c)
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x1804BA700 (-_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z.c)
 */

LRESULT __fastcall CViewSlider::SliderWndProc(HWND *this, HWND hWnd, UINT a3, WPARAM a4, LPARAM lParam)
{
  int v5; // ebx
  LRESULT v9; // rdi
  LPARAM v10; // r9
  UINT v11; // edx
  int v12; // edx
  unsigned __int64 v13; // rdi
  WPARAM v14; // r8
  HWND v15; // rcx
  LPARAM v16; // rbx
  CViewSlider *v17; // rcx
  bool v19; // sf
  unsigned __int64 v20; // rax

  v5 = 0;
  v9 = 0LL;
  switch ( a3 )
  {
    case 0x3Du:
      CViewSlider::MakeAccessible((CViewSlider *)this);
      v11 = 61;
      goto LABEL_45;
    case 0x100u:
      if ( !*((_DWORD *)this + 64) )
      {
        SendMessageW(this[6], 0x127u, 0x30002uLL, 0LL);
        *((_DWORD *)this + 64) = 1;
      }
      if ( a4 <= 0x24 )
      {
        if ( a4 == 36 )
          goto LABEL_31;
        if ( a4 == 13 || a4 == 27 )
        {
          v15 = this[6];
          *((_DWORD *)this + 50) = 1;
          goto LABEL_17;
        }
        if ( a4 != 33 && a4 != 34 )
        {
          if ( a4 != 35 )
            return v9;
LABEL_31:
          v16 = a4 != 36 ? 0xA0 : 0;
          SendMessageW(this[7], 0x405u, 1uLL, v16);
          CViewSlider::_UpdatePosition((CViewSlider *)this, v16, 0, 0LL);
          return v9;
        }
        v17 = (CViewSlider *)this;
        LOBYTE(v5) = a4 == 33;
        return CViewSlider::_OnPageKey(v17, v5);
      }
      if ( a4 != 37 && a4 != 38 && a4 - 39 > 1 )
        return v9;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl) )
      {
        v19 = GetKeyState(16) < 0;
        v17 = (CViewSlider *)this;
        v20 = a4 - 38;
        if ( !v19 )
        {
          LOBYTE(v5) = v20 <= 1;
          return CViewSlider::_OnPageKey(v17, v5);
        }
      }
      else
      {
        v20 = a4 - 38;
        v17 = (CViewSlider *)this;
      }
      if ( (unsigned int)CViewSlider::_OnArrowKeyOrMouseWheel(v17, v20 <= 1) )
        return v9;
      v11 = 256;
      goto LABEL_45;
    case 0x200u:
      if ( this[31] != (HWND)lParam )
        v9 = DefSubclassProc(hWnd, 0x200u, a4, lParam);
      this[31] = (HWND)lParam;
      return v9;
    case 0x202u:
      if ( *((_DWORD *)this + 51) )
      {
        *((_DWORD *)this + 50) = 1;
        v15 = this[6];
LABEL_17:
        DestroyWindow(v15);
        return v9;
      }
      v11 = 514;
LABEL_45:
      v10 = lParam;
      goto LABEL_46;
    case 0x20Au:
      v12 = 0;
      v13 = a4 & 0xFFFFFFFFFFFFFFF7uLL;
      if ( (a4 & 8) == 0 )
        v13 = a4;
      LOBYTE(v12) = SWORD1(v13) > 0;
      if ( !(unsigned int)CViewSlider::_OnArrowKeyOrMouseWheel((CViewSlider *)this, v12) )
      {
        v10 = lParam;
        v14 = v13;
        v11 = 522;
        return DefSubclassProc(hWnd, v11, v14, v10);
      }
      return 0LL;
    default:
      v10 = lParam;
      if ( a3 != 533 )
      {
        v11 = a3;
LABEL_46:
        v14 = a4;
        return DefSubclassProc(hWnd, v11, v14, v10);
      }
      if ( lParam )
      {
        v11 = 533;
        goto LABEL_46;
      }
      break;
  }
  return v9;
}
