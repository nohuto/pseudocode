/*
 * XREFs of ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x18041DAC4
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180170674 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180134690 (_alloca_probe.c)
 *     ?EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z @ 0x18041AB00 (-EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z.c)
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x18041B710 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?_AppendPrevious@CAutoComplete@@IEAAHH@Z @ 0x18041B83C (-_AppendPrevious@CAutoComplete@@IEAAHH@Z.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x18041D174 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x18041D358 (-_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18041D464 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ @ 0x18041D6A8 (-_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ.c)
 *     ?_IsComboboxDropped@CAutoComplete@@IEAAHXZ @ 0x18041D74C (-_IsComboboxDropped@CAutoComplete@@IEAAHXZ.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x18041EA78 (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?_SetEditText@CAutoComplete@@IEAAXPEBG@Z @ 0x18041F068 (-_SetEditText@CAutoComplete@@IEAAXPEBG@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x18041F378 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x18041F960 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 */

__int64 __fastcall CAutoComplete::_OnKeyDown(CAutoComplete *this, unsigned __int64 a2)
{
  __int64 v2; // rax
  WPARAM v3; // rbx
  HWND v6; // rcx
  int v7; // eax
  HWND v8; // rcx
  int v9; // esi
  HWND v10; // rcx
  LPARAM v11; // r9
  UINT v12; // edx
  int v13; // eax
  HWND v14; // rcx
  WPARAM v15; // r8
  const unsigned __int16 *v16; // rdx
  WPARAM v17; // r8
  int v18; // eax
  CAutoComplete *v19; // rcx
  int appended; // eax
  HWND v21; // rcx
  int v22; // eax
  int v23; // eax
  CAutoComplete *v24; // rcx
  HWND v25; // rcx
  unsigned int v26; // ebx
  HWND v27; // rcx
  SHORT KeyState; // ax
  const unsigned __int16 *v29; // rax
  HWND v30; // rcx
  int v31; // ebx
  HWND v32; // rcx
  HWND v33; // rcx
  HWND v34; // rcx
  const WCHAR *v35; // rcx
  int v36; // eax
  HWND v37; // rcx
  WPARAM wParam[2]; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM lParam; // [rsp+40h] [rbp-C0h] BYREF
  int v40; // [rsp+4Ch] [rbp-B4h]
  int v41; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v42[2088]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = *((_QWORD *)this + 9);
  v3 = a2;
  if ( v2 && *(_DWORD *)(v2 + 24) || a2 > 0x28 )
    return 1LL;
  if ( (_DWORD)a2 == 8 )
  {
    if ( GetKeyState(17) >= 0 )
      return 1LL;
    v34 = (HWND)*((_QWORD *)this + 141);
    wParam[0] = 0xFFFFFFFF00000000uLL;
    SendMessageW(v34, 0xB0u, (WPARAM)wParam, (LPARAM)wParam + 4);
    if ( LODWORD(wParam[0]) != HIDWORD(wParam[0]) )
      return 0LL;
    CAutoComplete::_GetEditText(this);
    v35 = (const WCHAR *)*((_QWORD *)this + 144);
    if ( !v35 )
      return 1LL;
    v36 = CAutoComplete::EditWordBreakProcW(v35, wParam[0], LODWORD(wParam[0]) + 1, 0);
    v37 = (HWND)*((_QWORD *)this + 141);
    LODWORD(wParam[0]) = v36;
    SendMessageW(v37, 0xB1u, v36, SHIDWORD(wParam[0]));
    v10 = (HWND)*((_QWORD *)this + 141);
    v11 = (LPARAM)&pszStart;
    v12 = 194;
    goto LABEL_68;
  }
  if ( (_DWORD)a2 == 13 )
  {
    if ( GetKeyState(17) >= 0 )
    {
      *((_DWORD *)this + 280) = 0;
      if ( !*((_BYTE *)this + 1392) )
        SendMessageW(*((HWND *)this + 141), 0xB1u, 0LL, -1LL);
    }
    else
    {
      CAutoComplete::_GetEditText(this);
      KeyState = GetKeyState(16);
      v29 = CAutoComplete::_QuickEnter(this, KeyState < 0);
      CAutoComplete::_SetEditText(this, v29);
    }
    CAutoComplete::_StopSearch(this);
    v30 = (HWND)*((_QWORD *)this + 161);
    if ( v30 )
    {
      v31 = SendMessageW(v30, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      if ( v31 != -1 )
      {
        v32 = (HWND)*((_QWORD *)this + 160);
        if ( v32 )
        {
          if ( IsWindowVisible(v32) )
          {
            CAutoComplete::_GetItem(this, v31, v42, 2084, 0);
            SendMessageW(*((HWND *)this + 141), *((_DWORD *)this + 338), 0LL, (LPARAM)v42);
          }
        }
      }
    }
    CAutoComplete::_HideDropDown(this);
    v33 = (HWND)*((_QWORD *)this + 142);
    if ( v33 )
      SendMessageW(v33, 0x14Fu, 0LL, 0LL);
    return 1LL;
  }
  if ( (_DWORD)a2 != 27 )
  {
    if ( (_DWORD)a2 != 33 )
    {
      if ( (_DWORD)a2 == 34 )
        goto LABEL_15;
      if ( (unsigned int)a2 <= 0x22 )
        return 1LL;
      if ( (unsigned int)a2 <= 0x24 )
      {
        *((_DWORD *)this + 280) = 0;
        return 1LL;
      }
      if ( (_DWORD)a2 != 38 )
      {
        if ( (_DWORD)a2 != 40 )
          return 1LL;
LABEL_15:
        if ( (*((_BYTE *)this + 1120) & 4) != 0 || (unsigned int)CAutoComplete::_IsComboboxDropped(this) )
          return 1LL;
        v6 = (HWND)*((_QWORD *)this + 160);
        if ( v6 && IsWindowVisible(v6) )
        {
          if ( *((_QWORD *)this + 150) )
          {
            v7 = SendMessageW(*((HWND *)this + 161), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
            v8 = (HWND)*((_QWORD *)this + 161);
            v9 = v7;
            if ( v7 == -1 )
            {
              v41 = 15;
              v40 = 3;
              SendMessageW(v8, 0x102Bu, 0LL, (LPARAM)&lParam);
              v10 = (HWND)*((_QWORD *)this + 161);
              v11 = 0LL;
              v12 = 4115;
LABEL_68:
              v17 = 0LL;
              goto LABEL_69;
            }
            v13 = SendMessageW(v8, 0x1004u, 0LL, 0LL);
            v14 = (HWND)*((_QWORD *)this + 161);
            if ( v9 == v13 - 1 )
            {
              v15 = v9;
LABEL_24:
              v40 = 0;
              v41 = 15;
              SendMessageW(v14, 0x102Bu, v15, (LPARAM)&lParam);
              v16 = (const unsigned __int16 *)*((_QWORD *)this + 144);
              if ( v16 )
                CAutoComplete::_SetEditText(this, v16);
              v10 = (HWND)*((_QWORD *)this + 141);
              v11 = 2084LL;
              v17 = 2084LL;
              v12 = 177;
              goto LABEL_69;
            }
            goto LABEL_27;
          }
          return 0LL;
        }
        if ( (*((_BYTE *)this + 1256) & 0x21) != 0x21 )
        {
          LOBYTE(v18) = CAutoComplete::_IsAutoAppendEnabled(this);
          if ( !v18 )
            return 1LL;
          appended = CAutoComplete::_AppendNext(v19, 0);
          return !appended;
        }
        goto LABEL_41;
      }
    }
    if ( (*((_BYTE *)this + 1120) & 4) != 0 || (unsigned int)CAutoComplete::_IsComboboxDropped(this) )
      return 1LL;
    v21 = (HWND)*((_QWORD *)this + 160);
    if ( v21 && IsWindowVisible(v21) )
    {
      v22 = SendMessageW(*((HWND *)this + 161), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      v14 = (HWND)*((_QWORD *)this + 161);
      if ( !v22 )
      {
        v15 = 0LL;
        goto LABEL_24;
      }
      if ( v22 == -1 )
      {
        v41 = 15;
        v40 = 3;
        v3 = (int)(SendMessageW(v14, 0x1004u, 0LL, 0LL) - 1);
        SendMessageW(*((HWND *)this + 161), 0x102Bu, v3, (LPARAM)&lParam);
        v12 = 4115;
        goto LABEL_28;
      }
LABEL_27:
      SendMessageW(v14, 0x100u, v3, 0LL);
      v12 = 257;
LABEL_28:
      v10 = (HWND)*((_QWORD *)this + 161);
      v17 = v3;
      v11 = 0LL;
LABEL_69:
      SendMessageW(v10, v12, v17, v11);
      return 0LL;
    }
    if ( (*((_BYTE *)this + 1256) & 0x21) != 0x21 )
    {
      LOBYTE(v23) = CAutoComplete::_IsAutoAppendEnabled(this);
      if ( !v23 )
        return 1LL;
      appended = CAutoComplete::_AppendPrevious(v24);
      return !appended;
    }
LABEL_41:
    CAutoComplete::_StartCompletion(this, 0, 1);
    return 0LL;
  }
  v25 = (HWND)*((_QWORD *)this + 160);
  if ( !v25 || (v26 = 0, !IsWindowVisible(v25)) )
    v26 = 1;
  CAutoComplete::_StopSearch(this);
  CAutoComplete::_HideDropDown(this);
  v27 = (HWND)*((_QWORD *)this + 142);
  if ( v27 )
    SendMessageW(v27, 0x14Fu, 0LL, 0LL);
  return v26;
}
