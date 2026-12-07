/*
 * XREFs of ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NXZ
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z
 *     ?_AppendPrevious@CAutoComplete@@IEAAHH@Z
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ
 *     ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ
 *     ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ
 *     ?_IsComboboxDropped@CAutoComplete@@IEAAHXZ
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z
 *     ?_SetEditText@CAutoComplete@@IEAAXPEBG@Z
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ
 *     ?EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z
 *     __security_check_cookie
 *     _alloca_probe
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
  int v21; // eax
  CAutoComplete *v22; // rcx
  int appended; // eax
  HWND v24; // rcx
  int v25; // eax
  WPARAM v26; // rbx
  int v27; // eax
  CAutoComplete *v28; // rcx
  HWND v29; // rcx
  unsigned int v30; // ebx
  HWND v31; // rcx
  SHORT KeyState; // ax
  const unsigned __int16 *v33; // rax
  HWND v34; // rcx
  int v35; // ebx
  HWND v36; // rcx
  HWND v37; // rcx
  HWND v38; // rcx
  const WCHAR *v39; // rcx
  int v40; // eax
  HWND v41; // rcx
  WPARAM wParam[2]; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM lParam; // [rsp+40h] [rbp-C0h] BYREF
  int v44; // [rsp+4Ch] [rbp-B4h]
  int v45; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v46[2088]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = *((_QWORD *)this + 9);
  if ( v2 && *(_DWORD *)(v2 + 24) )
  {
    return 1LL;
  }
  if ( a2 == 8 )
  {
    if ( GetKeyState(17) >= 0 )
    {
      return 1LL;
    }
    v38 = (HWND)*((_QWORD *)this + 141);
    wParam[0] = 0xFFFFFFFF00000000uLL;
    SendMessageW(v38, 0xB0u, (WPARAM)wParam, (LPARAM)wParam + 4);
    if ( LODWORD(wParam[0]) != HIDWORD(wParam[0]) )
    {
      return 0LL;
    }
    CAutoComplete::_GetEditText(this);
    v39 = (const WCHAR *)*((_QWORD *)this + 144);
    if ( !v39 )
    {
      return 1LL;
    }
    v40 = CAutoComplete::EditWordBreakProcW(v39, wParam[0], LODWORD(wParam[0]) + 1, 0);
    v41 = (HWND)*((_QWORD *)this + 141);
    LODWORD(wParam[0]) = v40;
    SendMessageW(v41, 0xB1u, v40, SHIDWORD(wParam[0]));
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
      {
        SendMessageW(*((HWND *)this + 141), 0xB1u, 0LL, -1LL);
      }
    }
    else
    {
      CAutoComplete::_GetEditText(this);
      KeyState = GetKeyState(16);
      v33 = CAutoComplete::_QuickEnter(this, KeyState < 0);
      CAutoComplete::_SetEditText(this, v33);
    }
    CAutoComplete::_StopSearch((unsigned __int16 **)this);
    v34 = (HWND)*((_QWORD *)this + 161);
    if ( v34 )
    {
      v35 = SendMessageW(v34, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      if ( v35 != -1 )
      {
        v36 = (HWND)*((_QWORD *)this + 160);
        if ( v36 )
        {
          if ( IsWindowVisible(v36) )
          {
            CAutoComplete::_GetItem(this, v35, v46, 2084, 0);
            SendMessageW(*((HWND *)this + 141), *((_DWORD *)this + 350), 0LL, (LPARAM)v46);
          }
        }
      }
    }
    CAutoComplete::_HideDropDown(this);
    v37 = (HWND)*((_QWORD *)this + 142);
    if ( v37 )
    {
      SendMessageW(v37, 0x14Fu, 0LL, 0LL);
    }
    return 1LL;
  }
  if ( a2 != 27 )
  {
    if ( a2 != 33 )
    {
      if ( a2 == 34 )
      {
        goto LABEL_14;
      }
      if ( a2 == 35 || a2 == 36 )
      {
        *((_DWORD *)this + 280) = 0;
        return 1LL;
      }
      if ( a2 != 38 )
      {
        if ( a2 != 40 )
        {
          return 1LL;
        }
LABEL_14:
        if ( (*((_BYTE *)this + 1120) & 4) != 0 || (unsigned int)CAutoComplete::_IsComboboxDropped(this) )
        {
          return 1LL;
        }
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
                v45 = 15;
                p_lParam = &lParam;
                v44 = 3;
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
              v44 = 0;
              v45 = 15;
              SendMessageW(v17, 0x102Bu, v18, (LPARAM)&lParam);
              v19 = (const unsigned __int16 *)*((_QWORD *)this + 144);
              if ( v19 )
              {
                CAutoComplete::_SetEditText(this, v19);
              }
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
          LOBYTE(v21) = CAutoComplete::_IsAutoAppendEnabled(this);
          if ( !v21 )
          {
            return 1LL;
          }
          appended = CAutoComplete::_AppendNext(v22, 0);
          return !appended;
        }
        goto LABEL_45;
      }
    }
    if ( (*((_BYTE *)this + 1120) & 4) != 0 || (unsigned int)CAutoComplete::_IsComboboxDropped(this) )
    {
      return 1LL;
    }
    v24 = (HWND)*((_QWORD *)this + 160);
    if ( v24 && IsWindowVisible(v24) )
    {
      v25 = SendMessageW(*((HWND *)this + 161), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      v17 = (HWND)*((_QWORD *)this + 161);
      if ( !v25 )
      {
        v18 = 0LL;
        goto LABEL_26;
      }
      if ( v25 == -1 )
      {
        v45 = 15;
        v44 = 3;
        v26 = (int)(SendMessageW(v17, 0x1004u, 0LL, 0LL) - 1);
        SendMessageW(*((HWND *)this + 161), 0x102Bu, v26, (LPARAM)&lParam);
        v20 = v26;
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
      LOBYTE(v27) = CAutoComplete::_IsAutoAppendEnabled(this);
      if ( !v27 )
      {
        return 1LL;
      }
      appended = CAutoComplete::_AppendPrevious(v28);
      return !appended;
    }
LABEL_45:
    CAutoComplete::_StartCompletion((unsigned __int16 **)this, 0, 1);
    return 0LL;
  }
  v29 = (HWND)*((_QWORD *)this + 160);
  if ( !v29 || (v30 = 0, !IsWindowVisible(v29)) )
  {
    v30 = 1;
  }
  CAutoComplete::_StopSearch((unsigned __int16 **)this);
  CAutoComplete::_HideDropDown(this);
  v31 = (HWND)*((_QWORD *)this + 142);
  if ( v31 )
  {
    SendMessageW(v31, 0x14Fu, 0LL, 0LL);
  }
  return v30;
}
