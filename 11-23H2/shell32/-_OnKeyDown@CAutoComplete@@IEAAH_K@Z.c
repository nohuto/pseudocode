/*
 * XREFs of ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1801C89FE
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1801C8276 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NXZ @ 0x180114DDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NX.c)
 *     _alloca_probe @ 0x180169040 (_alloca_probe.c)
 *     ?EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z @ 0x18049FB30 (-EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z.c)
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x1804A05E0 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?_AppendPrevious@CAutoComplete@@IEAAHH@Z @ 0x1804A070C (-_AppendPrevious@CAutoComplete@@IEAAHH@Z.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1804A2028 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x1804A21FC (-_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A2308 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ @ 0x1804A259C (-_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ.c)
 *     ?_IsComboboxDropped@CAutoComplete@@IEAAHXZ @ 0x1804A2640 (-_IsComboboxDropped@CAutoComplete@@IEAAHXZ.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x1804A3114 (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?_SetEditText@CAutoComplete@@IEAAXPEBG@Z @ 0x1804A3720 (-_SetEditText@CAutoComplete@@IEAAXPEBG@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1804A3A50 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1804A4074 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 */

__int64 __fastcall CAutoComplete::_OnKeyDown(CAutoComplete *this, WPARAM a2)
{
  __int64 v2; // rax
  HWND v6; // rcx
  int v7; // ebx
  char IsEnabled; // al
  HWND v9; // rcx
  LPARAM *p_lParam; // r9
  WPARAM v11; // r8
  UINT v12; // edx
  HWND v13; // rcx
  LPARAM v14; // r9
  UINT v15; // edx
  int v16; // eax
  HWND v17; // rcx
  WPARAM v18; // r8
  const unsigned __int16 *v19; // rdx
  WPARAM v20; // r8
  CAutoComplete *v21; // rcx
  int appended; // eax
  HWND v23; // rcx
  int v24; // eax
  WPARAM v25; // rbx
  int v26; // edx
  CAutoComplete *v27; // rcx
  HWND v28; // rcx
  unsigned int v29; // ebx
  HWND v30; // rcx
  SHORT KeyState; // ax
  const unsigned __int16 *v32; // rax
  HWND v33; // rcx
  int v34; // ebx
  HWND v35; // rcx
  HWND v36; // rcx
  HWND v37; // rcx
  const WCHAR *v38; // rcx
  int v39; // eax
  HWND v40; // rcx
  WPARAM wParam[2]; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM lParam; // [rsp+40h] [rbp-C0h] BYREF
  int v43; // [rsp+4Ch] [rbp-B4h]
  int v44; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v45[2088]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = *((_QWORD *)this + 9);
  if ( v2 && *(_DWORD *)(v2 + 24) )
    return 1LL;
  if ( a2 == 8 )
  {
    if ( GetKeyState(17) >= 0 )
      return 1LL;
    v37 = (HWND)*((_QWORD *)this + 141);
    wParam[0] = 0xFFFFFFFF00000000uLL;
    SendMessageW(v37, 0xB0u, (WPARAM)wParam, (LPARAM)wParam + 4);
    if ( LODWORD(wParam[0]) != HIDWORD(wParam[0]) )
      return 0LL;
    CAutoComplete::_GetEditText(this);
    v38 = (const WCHAR *)*((_QWORD *)this + 144);
    if ( !v38 )
      return 1LL;
    v39 = CAutoComplete::EditWordBreakProcW(v38, wParam[0], LODWORD(wParam[0]) + 1, 0);
    v40 = (HWND)*((_QWORD *)this + 141);
    LODWORD(wParam[0]) = v39;
    SendMessageW(v40, 0xB1u, v39, SHIDWORD(wParam[0]));
    v13 = (HWND)*((_QWORD *)this + 141);
    v14 = (LPARAM)&pszStart;
    v15 = 194;
    goto LABEL_70;
  }
  if ( a2 == 13 )
  {
    if ( GetKeyState(17) >= 0 )
    {
      *((_DWORD *)this + 280) = 0;
      if ( !*((_BYTE *)this + 1440) )
        SendMessageW(*((HWND *)this + 141), 0xB1u, 0LL, -1LL);
    }
    else
    {
      CAutoComplete::_GetEditText(this);
      KeyState = GetKeyState(16);
      v32 = CAutoComplete::_QuickEnter(this, KeyState < 0);
      CAutoComplete::_SetEditText(this, v32);
    }
    CAutoComplete::_StopSearch(this);
    v33 = (HWND)*((_QWORD *)this + 161);
    if ( v33 )
    {
      v34 = SendMessageW(v33, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      if ( v34 != -1 )
      {
        v35 = (HWND)*((_QWORD *)this + 160);
        if ( v35 )
        {
          if ( IsWindowVisible(v35) )
          {
            CAutoComplete::_GetItem(this, v34, v45, 2084, 0);
            SendMessageW(*((HWND *)this + 141), *((_DWORD *)this + 350), 0LL, (LPARAM)v45);
          }
        }
      }
    }
    CAutoComplete::_HideDropDown(this);
    v36 = (HWND)*((_QWORD *)this + 142);
    if ( v36 )
      SendMessageW(v36, 0x14Fu, 0LL, 0LL);
    return 1LL;
  }
  if ( a2 != 27 )
  {
    if ( a2 != 33 )
    {
      if ( a2 == 34 )
        goto LABEL_14;
      if ( a2 == 35 || a2 == 36 )
      {
        *((_DWORD *)this + 280) = 0;
        return 1LL;
      }
      if ( a2 != 38 )
      {
        if ( a2 != 40 )
          return 1LL;
LABEL_14:
        if ( (*((_BYTE *)this + 1120) & 4) != 0 || (unsigned int)CAutoComplete::_IsComboboxDropped(this) )
          return 1LL;
        v6 = (HWND)*((_QWORD *)this + 160);
        if ( v6 && IsWindowVisible(v6) )
        {
          if ( *((_QWORD *)this + 150) )
          {
            v7 = SendMessageW(*((HWND *)this + 161), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
            if ( v7 == -1 )
            {
              IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56916276>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56916276>::GetImpl'::`2'::impl);
              v9 = (HWND)*((_QWORD *)this + 161);
              if ( IsEnabled )
              {
                SendMessageW(v9, 0x100u, a2, 0LL);
                v9 = (HWND)*((_QWORD *)this + 161);
                p_lParam = 0LL;
                v11 = a2;
                v12 = 257;
              }
              else
              {
                v44 = 15;
                p_lParam = &lParam;
                v43 = 3;
                v11 = 0LL;
                v12 = 4139;
              }
              SendMessageW(v9, v12, v11, (LPARAM)p_lParam);
              v13 = (HWND)*((_QWORD *)this + 161);
              v14 = 0LL;
              v15 = 4115;
LABEL_70:
              v20 = 0LL;
              goto LABEL_71;
            }
            v16 = SendMessageW(*((HWND *)this + 161), 0x1004u, 0LL, 0LL);
            v17 = (HWND)*((_QWORD *)this + 161);
            if ( v7 == v16 - 1 )
            {
              v18 = v7;
LABEL_26:
              v43 = 0;
              v44 = 15;
              SendMessageW(v17, 0x102Bu, v18, (LPARAM)&lParam);
              v19 = (const unsigned __int16 *)*((_QWORD *)this + 144);
              if ( v19 )
                CAutoComplete::_SetEditText(this, v19);
              v13 = (HWND)*((_QWORD *)this + 141);
              v14 = 2084LL;
              v20 = 2084LL;
              v15 = 177;
              goto LABEL_71;
            }
            goto LABEL_29;
          }
          return 0LL;
        }
        if ( (*((_BYTE *)this + 1256) & 0x21) != 0x21 )
        {
          if ( !(unsigned int)CAutoComplete::_IsAutoAppendEnabled(this) )
            return 1LL;
          appended = CAutoComplete::_AppendNext(v21, 0);
          return !appended;
        }
        goto LABEL_45;
      }
    }
    if ( (*((_BYTE *)this + 1120) & 4) != 0 || (unsigned int)CAutoComplete::_IsComboboxDropped(this) )
      return 1LL;
    v23 = (HWND)*((_QWORD *)this + 160);
    if ( v23 && IsWindowVisible(v23) )
    {
      v24 = SendMessageW(*((HWND *)this + 161), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      v17 = (HWND)*((_QWORD *)this + 161);
      if ( !v24 )
      {
        v18 = 0LL;
        goto LABEL_26;
      }
      if ( v24 == -1 )
      {
        v44 = 15;
        v43 = 3;
        v25 = (int)(SendMessageW(v17, 0x1004u, 0LL, 0LL) - 1);
        SendMessageW(*((HWND *)this + 161), 0x102Bu, v25, (LPARAM)&lParam);
        v20 = v25;
        v15 = 4115;
        goto LABEL_30;
      }
LABEL_29:
      SendMessageW(v17, 0x100u, a2, 0LL);
      v20 = a2;
      v15 = 257;
LABEL_30:
      v13 = (HWND)*((_QWORD *)this + 161);
      v14 = 0LL;
LABEL_71:
      SendMessageW(v13, v15, v20, v14);
      return 0LL;
    }
    if ( (*((_BYTE *)this + 1256) & 0x21) != 0x21 )
    {
      if ( !(unsigned int)CAutoComplete::_IsAutoAppendEnabled(this) )
        return 1LL;
      appended = CAutoComplete::_AppendPrevious(v27, v26);
      return !appended;
    }
LABEL_45:
    CAutoComplete::_StartCompletion(this, 0, 1);
    return 0LL;
  }
  v28 = (HWND)*((_QWORD *)this + 160);
  if ( !v28 || (v29 = 0, !IsWindowVisible(v28)) )
    v29 = 1;
  CAutoComplete::_StopSearch(this);
  CAutoComplete::_HideDropDown(this);
  v30 = (HWND)*((_QWORD *)this + 142);
  if ( v30 )
    SendMessageW(v30, 0x14Fu, 0LL, 0LL);
  return v29;
}
