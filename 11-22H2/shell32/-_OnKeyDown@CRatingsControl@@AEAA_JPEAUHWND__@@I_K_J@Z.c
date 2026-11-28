/*
 * XREFs of ?_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804C9C4C
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804C9790 (-_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_KeyDownSetStars@CRatingsControl@@AEAAXH@Z @ 0x1804C9A8C (-_KeyDownSetStars@CRatingsControl@@AEAAXH@Z.c)
 *     ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z @ 0x1804CA4B4 (-_SetDesiredState@CRatingsControl@@AEAAXHH@Z.c)
 *     ?_SetStars@CRatingsControl@@AEAAJAEBURatingValue@@@Z @ 0x1804CA62C (-_SetStars@CRatingsControl@@AEAAJAEBURatingValue@@@Z.c)
 *     ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z @ 0x1804CA678 (-_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z.c)
 */

LRESULT __fastcall CRatingsControl::_OnKeyDown(
        CRatingsControl *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPARAM lParam)
{
  __int64 v5; // rsi
  __int64 v7; // rbx
  unsigned int v9; // r9d
  unsigned int *v10; // rax
  unsigned int *v11; // r8
  unsigned int v12; // ecx
  int v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // r9d
  unsigned int *v16; // rax
  unsigned int *v17; // rcx
  int v18; // r8d
  int v19; // ecx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdi
  void (__fastcall *v23)(__int64, _BOOL8); // rbx
  _BOOL8 v24; // rdx
  unsigned int v25; // edx
  int v26; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  if ( wParam > 0x75 )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  if ( (unsigned int)wParam > 0x33 )
  {
    if ( (_DWORD)wParam != 52 && (_DWORD)wParam != 53 )
    {
      if ( (_DWORD)wParam == 96
        || (_DWORD)wParam == 97
        || (_DWORD)wParam == 98
        || (_DWORD)wParam == 99
        || (_DWORD)wParam == 100
        || (_DWORD)wParam == 101 )
      {
        v25 = wParam - 96;
LABEL_54:
        CRatingsControl::_KeyDownSetStars(this, v25);
        return v5;
      }
      if ( (_DWORD)wParam != 117 )
        return DefWindowProcW(hWnd, Msg, wParam, lParam);
      goto LABEL_51;
    }
LABEL_55:
    v25 = wParam - 48;
    goto LABEL_54;
  }
  switch ( (_DWORD)wParam )
  {
    case 0x33:
      goto LABEL_55;
    case 9:
LABEL_51:
      v22 = *((_QWORD *)this + 11);
      if ( v22 )
      {
        v23 = *(void (__fastcall **)(__int64, _BOOL8))(*(_QWORD *)v22 + 48LL);
        v24 = GetKeyState(16) >= 0;
        v23(v22, v24);
      }
      return v5;
    case 0xD:
      CRatingsControl::_SetDesiredState(this, 0, 4);
      v21 = *((_QWORD *)this + 11);
      *((_DWORD *)this + 63) = *((_DWORD *)this + 62);
      if ( v21 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 24LL))(v21, 0LL);
      break;
    case 0x1B:
      CRatingsControl::_SetDesiredState(this, 0, 4);
      if ( (*((_BYTE *)this + 232) & 2) == 0 )
      {
        CRatingsControl::_SetStars(this, (CRatingsControl *)((char *)this + 252));
        CRatingsControl::_SetVisibleStars(this, (CRatingsControl *)((char *)this + 252));
        *((_DWORD *)this + 65) = 0;
      }
      v20 = *((_QWORD *)this + 11);
      if ( v20 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 32LL))(v20);
      break;
    default:
      v7 = 5LL;
      switch ( (_DWORD)wParam )
      {
        case ' ':
          CRatingsControl::_SetDesiredState(this, 4, 4);
          return v5;
        case '%':
          CRatingsControl::_SetDesiredState(this, 4, 4);
          v15 = *((_DWORD *)this + 62);
          v16 = (unsigned int *)&unk_18077F754;
          v17 = (unsigned int *)&unk_18077F754;
          v18 = 5;
          while ( v15 < *v17 )
          {
            --v18;
            --v17;
            if ( !v18 )
              return v5;
          }
          if ( (*((_BYTE *)this + 232) & 2) == 0 )
          {
            v19 = 5;
            do
            {
              if ( v15 >= *v16 )
                break;
              --v19;
              --v16;
            }
            while ( v19 );
            v14 = v19 - 1;
LABEL_32:
            if ( v14 <= 5 )
              v7 = v14;
            v26 = dword_18077F728[v7];
            CRatingsControl::_SetStars(this, (const struct RatingValue *)&v26);
            CRatingsControl::_SetVisibleStars(this, (const struct RatingValue *)&v26);
          }
          break;
        case '\'':
          CRatingsControl::_SetDesiredState(this, 4, 4);
          v9 = *((_DWORD *)this + 62);
          v10 = (unsigned int *)&unk_18077F754;
          v11 = (unsigned int *)&unk_18077F754;
          v12 = 5;
          do
          {
            if ( v9 >= *v11 )
              break;
            --v12;
            --v11;
          }
          while ( v12 );
          if ( v12 < 5 && (*((_BYTE *)this + 232) & 2) == 0 )
          {
            v13 = 5;
            do
            {
              if ( v9 >= *v10 )
                break;
              --v13;
              --v10;
            }
            while ( v13 );
            v14 = v13 + 1;
            goto LABEL_32;
          }
          break;
        default:
          if ( (_DWORD)wParam != 48 && (unsigned int)(wParam - 49) >= 2 )
            return DefWindowProcW(hWnd, Msg, wParam, lParam);
          goto LABEL_55;
      }
      break;
  }
  return v5;
}
