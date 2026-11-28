/*
 * XREFs of ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18041EE24
 * Callers:
 *     ?s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180424450 (-s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x180093B34 (RemoveWindowSubclass.c)
 *     DefSubclassProc @ 0x1800E1C4C (DefSubclassProc.c)
 *     ?SetProvidedFont@CPropertyControlBase@@IEAAXPEAUHFONT__@@@Z @ 0x1801CC09A (-SetProvidedFont@CPropertyControlBase@@IEAAXPEAUHFONT__@@@Z.c)
 *     ?_HideMCComplete@CMVPEditControl@@AEAAJXZ @ 0x1804209B8 (-_HideMCComplete@CMVPEditControl@@AEAAJXZ.c)
 *     ?_OnEditIMEMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180421940 (-_OnEditIMEMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x1804219BC (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z @ 0x180421CA0 (-_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z.c)
 *     ?_OnEditMouseMove@CMVPEditControl@@AEAAX_J@Z @ 0x180421DB0 (-_OnEditMouseMove@CMVPEditControl@@AEAAX_J@Z.c)
 *     ?_OnEditSize@CMVPEditControl@@AEAAXPEAUHWND__@@I_K_J@Z @ 0x180421EA4 (-_OnEditSize@CMVPEditControl@@AEAAXPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ @ 0x180421F98 (-_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z @ 0x1804220E8 (-_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180422FD4 (-_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18050B12C (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z @ 0x18050B210 (-HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMVPEditControl::_EditSubclassProc(
        HWND *this,
        HWND a2,
        unsigned int a3,
        HFONT a4,
        LPARAM lParam,
        unsigned __int64 a6)
{
  HFONT v10; // rdx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r9
  __int64 v13; // rdi
  LRESULT v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  bool v18; // zf
  LPARAM v19; // [rsp+20h] [rbp-38h]
  LPARAM v20; // [rsp+20h] [rbp-38h]
  unsigned int v21; // [rsp+38h] [rbp-20h]

  v13 = 0LL;
  if ( (unsigned int)CPropertyControlBase::HandleExpandCollapse(
                       (CPropertyControlBase *)this,
                       a2,
                       a3,
                       (unsigned __int64)a4,
                       v19,
                       (__int64 *)&a6) )
    return a6;
  if ( a3 > 0x203 )
  {
    if ( a3 > 0x284 )
    {
      if ( a3 != 645 && a3 != 646 && a3 != 656 && a3 != 657 )
      {
        switch ( a3 )
        {
          case 0x304u:
LABEL_65:
            v18 = (unsigned int)SendMessageW(this[44], 0xC6u, 0LL, 0LL) == 0;
LABEL_66:
            if ( !v18 )
              return CMVPEditControl::_ProtectUndoRedoMessage((CMVPEditControl *)this, a2, a3, (WPARAM)a4, lParam);
            goto LABEL_15;
          case 0x31Au:
            CMVPEditControl::_OnEditThemeChanged((CMVPEditControl *)this, a2);
            break;
          case 0x454u:
            v18 = SendMessageW(this[44], 0x455u, 0LL, 0LL) == 0;
            goto LABEL_66;
        }
        goto LABEL_15;
      }
    }
    else if ( a3 != 644 )
    {
      if ( a3 == 516 || a3 == 517 || a3 == 518 || a3 == 523 || a3 == 524 )
        goto LABEL_35;
      if ( a3 != 641 && a3 - 642 > 1 )
        goto LABEL_15;
    }
    return CMVPEditControl::_OnEditIMEMessage((CMVPEditControl *)this, a2, a3, (unsigned __int64)a4, lParam);
  }
  if ( a3 == 515 )
    goto LABEL_35;
  if ( a3 > 0x100 )
  {
    if ( a3 == 258 )
    {
      if ( a4 != (HFONT)9 && a4 != (HFONT)13 )
        return DefSubclassProc(this[44], 0x102u, (WPARAM)a4, lParam);
      return v13;
    }
    if ( a3 == 260 )
    {
      if ( a4 == (HFONT)8 && (lParam & 0x20000000) != 0 && (unsigned int)SendMessageW(this[44], 0xC6u, 0LL, 0LL) )
        return CMVPEditControl::_ProtectUndoRedoMessage((CMVPEditControl *)this, a2, a3, 8uLL, lParam);
      goto LABEL_15;
    }
    if ( a3 != 269 && a3 != 270 )
    {
      if ( a3 == 512 )
      {
        CMVPEditControl::_OnEditMouseMove((CMVPEditControl *)this, 258LL);
        goto LABEL_15;
      }
      if ( a3 - 513 > 1 )
        goto LABEL_15;
LABEL_35:
      if ( (unsigned int)CMVPEditControl::_OnEditMouseButton(
                           (CMVPEditControl *)this,
                           a3,
                           v11,
                           (unsigned __int16)lParam,
                           WORD1(lParam)) )
        return 0LL;
      goto LABEL_15;
    }
    return CMVPEditControl::_OnEditIMEMessage((CMVPEditControl *)this, a2, a3, (unsigned __int64)a4, lParam);
  }
  switch ( a3 )
  {
    case 0x100u:
      return CMVPEditControl::_OnEditKeyDown((CMVPEditControl *)this, (unsigned int)a4, lParam);
    case 2u:
      CMVPEditControl::_HideMCComplete((CMVPEditControl *)this);
      *((_DWORD *)this + 24) = SendMessageW(this[44], 0xB8u, 0LL, 0LL);
      RemoveWindowSubclass(a2, CMVPEditControl::s_EditSubclassProc, 0x100uLL);
      this[44] = 0LL;
      goto LABEL_15;
    case 5u:
      CMVPEditControl::_OnEditSize((CMVPEditControl *)this, a2, v11, v12, v20);
      goto LABEL_15;
    case 7u:
      if ( ((_BYTE)this[88] & 8) != 0 )
        goto LABEL_15;
      v16 = (unsigned __int64)(this + 3) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64);
      v17 = 1LL;
      goto LABEL_23;
  }
  if ( a3 != 8 )
  {
    switch ( a3 )
    {
      case 0x30u:
        v21 = SendMessageW(a2, 0xB8u, 0LL, 0LL);
        CPropertyControlBase::SetProvidedFont((CPropertyControlBase *)this, a4);
        CMVPEditControl::_OnEditStyleChanged((CMVPEditControl *)this);
        v15 = DefSubclassProc(a2, 0x30u, (WPARAM)a4, lParam);
        SendMessageW(a2, 0xB9u, v21, 0LL);
        return v15;
      case 0x31u:
        return (__int64)CPropertyControlBase::GetFont((CPropertyControlBase *)this, v10);
      case 0x87u:
        return 4LL;
    }
    if ( a3 != 199 )
      goto LABEL_15;
    goto LABEL_65;
  }
  if ( ((_BYTE)this[88] & 8) == 0 && a4 != (HFONT)this[43] )
  {
    v16 = (unsigned __int64)(this + 3) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64);
    v17 = 0LL;
LABEL_23:
    IUnknown_OnFocusChangeIS(this[1], v16, v17);
  }
LABEL_15:
  if ( !IsWindow(a2) )
    return a6;
  return DefSubclassProc(a2, a3, (WPARAM)a4, lParam);
}
