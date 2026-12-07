/*
 * XREFs of ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z
 * Callers:
 *     ?s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ?_HideMCComplete@CMVPEditControl@@AEAAJXZ
 *     ?_OnEditIMEMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z
 *     ?_OnEditMouseMove@CMVPEditControl@@AEAAX_J@Z
 *     ?_OnEditSize@CMVPEditControl@@AEAAXPEAUHWND__@@I_K_J@Z
 *     ?_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ
 *     ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z
 *     ?HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z
 *     ?SetProvidedFont@CPropertyControlBase@@IEAAXPEAUHFONT__@@@Z
 *     DefSubclassProc
 *     RemoveWindowSubclass
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall CMVPEditControl::_EditSubclassProc(
        CMVPEditControl *this,
        HWND a2,
        unsigned int a3,
        HFONT a4,
        LPARAM lParam,
        unsigned __int64 a6)
{
  HFONT v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdi
  LRESULT v14; // rbx
  bool v15; // zf
  LPARAM v16; // [rsp+20h] [rbp-38h]
  unsigned int v17; // [rsp+38h] [rbp-20h]

  v12 = 0LL;
  if ( (unsigned int)CPropertyControlBase::HandleExpandCollapse(this, a2, a3, (__int64)a4, v16, (__int64 *)&a6) )
  {
    return a6;
  }
  if ( a3 > 0x203 )
  {
    if ( a3 > 0x284 )
    {
      if ( a3 != 645 && a3 != 646 && a3 != 656 && a3 != 657 )
      {
        switch ( a3 )
        {
          case 0x304u:
LABEL_64:
            v15 = (unsigned int)SendMessageW(*((HWND *)this + 44), 0xC6u, 0LL, 0LL) == 0;
LABEL_65:
            if ( !v15 )
            {
              return CMVPEditControl::_ProtectUndoRedoMessage(this, a2, a3, (WPARAM)a4, lParam);
            }
            goto LABEL_15;
          case 0x31Au:
            CMVPEditControl::_OnEditThemeChanged(this, a2);
            break;
          case 0x454u:
            v15 = SendMessageW(*((HWND *)this + 44), 0x455u, 0LL, 0LL) == 0;
            goto LABEL_65;
        }
        goto LABEL_15;
      }
    }
    else if ( a3 != 644 )
    {
      if ( a3 == 516 || a3 == 517 || a3 == 518 || a3 == 523 || a3 == 524 )
      {
        goto LABEL_34;
      }
      if ( a3 != 641 && a3 - 642 > 1 )
      {
        goto LABEL_15;
      }
    }
    return CMVPEditControl::_OnEditIMEMessage(this, a2, a3, (WPARAM)a4, lParam);
  }
  if ( a3 == 515 )
  {
    goto LABEL_34;
  }
  if ( a3 <= 0x100 )
  {
    switch ( a3 )
    {
      case 0x100u:
        return CMVPEditControl::_OnEditKeyDown(this, (unsigned int)a4, lParam);
      case 2u:
        CMVPEditControl::_HideMCComplete(this);
        *((_DWORD *)this + 24) = SendMessageW(*((HWND *)this + 44), 0xB8u, 0LL, 0LL);
        RemoveWindowSubclass(a2, CMVPEditControl::s_EditSubclassProc, 0x100uLL);
        *((_QWORD *)this + 44) = 0LL;
        break;
      case 5u:
        CMVPEditControl::_OnEditSize(this, a2);
        break;
      case 7u:
        if ( (*((_BYTE *)this + 704) & 8) == 0 )
        {
          IUnknown_OnFocusChangeIS(
            *((_QWORD *)this + 1),
            ((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
            1LL);
        }
        break;
      case 8u:
        if ( (*((_BYTE *)this + 704) & 8) == 0 && a4 != *((HFONT *)this + 43) )
        {
          IUnknown_OnFocusChangeIS(
            *((_QWORD *)this + 1),
            ((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
            0LL);
        }
        break;
      case 0x30u:
        v17 = SendMessageW(a2, 0xB8u, 0LL, 0LL);
        CPropertyControlBase::SetProvidedFont(this, a4);
        CMVPEditControl::_OnEditStyleChanged(this);
        v14 = DefSubclassProc(a2, 0x30u, (WPARAM)a4, lParam);
        SendMessageW(a2, 0xB9u, v17, 0LL);
        return v14;
      case 0x31u:
        return (unsigned __int64)CPropertyControlBase::GetFont(this, v10);
      case 0x87u:
        return 4LL;
      case 0xC7u:
        goto LABEL_64;
      default:
        goto LABEL_15;
    }
    goto LABEL_15;
  }
  switch ( a3 )
  {
    case 0x102u:
      if ( a4 != (HFONT)9 && a4 != (HFONT)13 )
      {
        return DefSubclassProc(*((HWND *)this + 44), 0x102u, (WPARAM)a4, lParam);
      }
      return v12;
    case 0x104u:
      if ( a4 == (HFONT)8
        && (lParam & 0x20000000) != 0
        && (unsigned int)SendMessageW(*((HWND *)this + 44), 0xC6u, 0LL, 0LL) )
      {
        return CMVPEditControl::_ProtectUndoRedoMessage(this, a2, a3, 8uLL, lParam);
      }
      goto LABEL_15;
    case 0x10Du:
    case 0x10Eu:
      return CMVPEditControl::_OnEditIMEMessage(this, a2, a3, (WPARAM)a4, lParam);
    case 0x200u:
      CMVPEditControl::_OnEditMouseMove((HWND *)this);
      goto LABEL_15;
  }
  if ( a3 - 513 <= 1 )
  {
LABEL_34:
    if ( (unsigned int)CMVPEditControl::_OnEditMouseButton(this, a3, v11, (unsigned __int16)lParam, WORD1(lParam)) )
    {
      return 0LL;
    }
  }
LABEL_15:
  if ( !IsWindow(a2) )
  {
    return a6;
  }
  return DefSubclassProc(a2, a3, (WPARAM)a4, lParam);
}
