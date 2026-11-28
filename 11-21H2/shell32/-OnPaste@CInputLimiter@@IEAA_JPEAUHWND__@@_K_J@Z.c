/*
 * XREFs of ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z @ 0x180322494
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x180322DE0 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x1800ECD98 (DefSubclassProc.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     ?HideToolTip@CInputLimiter@@IEAAXXZ @ 0x180322174 (-HideToolTip@CInputLimiter@@IEAAXXZ.c)
 *     ?IsValidChar@CInputLimiter@@IEAAHGH@Z @ 0x1803221CC (-IsValidChar@CInputLimiter@@IEAAHGH@Z.c)
 *     ?ShowToolTip@CInputLimiter@@IEAAXXZ @ 0x1803228E4 (-ShowToolTip@CInputLimiter@@IEAAXXZ.c)
 */

__int64 __fastcall CInputLimiter::OnPaste(CInputLimiter *this, HWND hWndNewOwner, WPARAM a3, LPARAM a4)
{
  HANDLE ClipboardData; // rax
  void *v6; // r12
  unsigned int v7; // r13d
  HGLOBAL v8; // r14
  HGLOBAL v9; // rax
  void *v10; // rsi
  _WORD *v11; // r15
  size_t v12; // r8
  unsigned __int64 v13; // rbx
  _WORD *v14; // r13
  LONG WindowLongW; // eax
  HWND v16; // rcx
  WPARAM v17; // r8
  int v18; // eax
  WCHAR *v19; // rax
  int v20; // ebx
  WCHAR v21; // ax
  int v22; // eax
  LONG v23; // eax
  HWND v24; // rcx
  int v25; // eax
  int v27; // [rsp+20h] [rbp-B9h]
  int v28; // [rsp+24h] [rbp-B5h]
  _WORD *v29; // [rsp+28h] [rbp-B1h]
  char *v30; // [rsp+28h] [rbp-B1h]
  void *Src; // [rsp+30h] [rbp-A9h]
  WCHAR *Srca; // [rsp+30h] [rbp-A9h]
  LPARAM v36; // [rsp+50h] [rbp-89h] BYREF
  __int128 v37; // [rsp+58h] [rbp-81h]
  __int128 v38; // [rsp+68h] [rbp-71h]
  LPARAM lParam; // [rsp+80h] [rbp-59h] BYREF
  WPARAM v40; // [rsp+88h] [rbp-51h] BYREF
  int v41; // [rsp+90h] [rbp-49h]
  int v42; // [rsp+9Ch] [rbp-3Dh]
  __int64 v43; // [rsp+B0h] [rbp-29h]

  if ( !OpenClipboard(hWndNewOwner) )
    return 1LL;
  v28 = 0;
  ClipboardData = GetClipboardData(0xDu);
  v6 = ClipboardData;
  if ( ClipboardData )
  {
    Src = GlobalLock(ClipboardData);
    if ( Src )
    {
      v7 = GlobalSize(v6);
      if ( v7 + 2 < v7 )
      {
LABEL_37:
        GlobalUnlock(v6);
        goto LABEL_38;
      }
      v8 = GlobalAlloc(0x42u, v7 + 2);
      v9 = GlobalAlloc(0x42u, v7 + 2);
      v10 = v9;
      if ( !v8 )
      {
LABEL_34:
        if ( v10 )
          GlobalFree(v10);
        if ( !v6 )
          goto LABEL_38;
        goto LABEL_37;
      }
      if ( v9 )
      {
        v29 = GlobalLock(v8);
        v11 = GlobalLock(v10);
        if ( v29 )
        {
          if ( v11 )
          {
            v12 = v7;
            v13 = v7;
            v14 = v29;
            v27 = 0;
            memcpy_0(v29, Src, v12);
            v29[v13 >> 1] = 0;
            GlobalUnlock(v6);
            v6 = 0LL;
            if ( (*((_BYTE *)this + 96) & 2) != 0 )
            {
              memset_0(&v40, 0, 0x58uLL);
              lParam = *((_QWORD *)this + 9);
              WindowLongW = GetWindowLongW((HWND)lParam, -12);
              v16 = (HWND)*((_QWORD *)this + 7);
              v17 = WindowLongW;
              v18 = *((_DWORD *)this + 24) & 2;
              v40 = v17;
              v42 = v18;
              v41 = 2;
              SendMessageW(v16, 0x4Eu, v17, (LPARAM)&lParam);
              *((_QWORD *)this + 3) = v43;
            }
            v19 = v29;
            v20 = 0;
            Srca = v29;
            if ( *v29 )
            {
              v30 = 0LL;
              do
              {
                if ( (*((_BYTE *)this + 8) & 0x20) != 0 )
                {
                  v21 = (unsigned __int16)CharUpperW((LPWSTR)*v19);
                }
                else if ( (*((_BYTE *)this + 8) & 0x40) != 0 )
                {
                  v21 = (unsigned __int16)CharLowerW((LPWSTR)*v19);
                }
                else
                {
                  v21 = *v19;
                }
                *(_WORD *)((char *)v11 + (_QWORD)v30) = v21;
                if ( (unsigned int)CInputLimiter::IsValidChar(this, v21) )
                {
                  ++v27;
                  v30 += 2;
                  v20 = v27;
                }
                else
                {
                  v22 = *((_DWORD *)this + 2);
                  if ( (v22 & 0x100) != 0 )
                  {
                    v36 = *((_QWORD *)this + 9);
                    v37 = 0LL;
                    v38 = 0LL;
                    v23 = GetWindowLongW((HWND)v36, -12);
                    v24 = (HWND)*((_QWORD *)this + 7);
                    *(_QWORD *)&v37 = v23;
                    DWORD2(v37) = 3;
                    *(_QWORD *)&v38 = (unsigned __int16)v14[v20 + v28];
                    *((_QWORD *)&v38 + 1) = a4;
                    SendMessageW(v24, 0x4Eu, v23, (LPARAM)&v36);
                    v22 = *((_DWORD *)this + 2);
                  }
                  ++v28;
                  if ( (v22 & 0x800) != 0 )
                  {
                    v20 = 0;
                    break;
                  }
                  if ( (v22 & 0x400) != 0 )
                    break;
                }
                v19 = Srca + 1;
                Srca = v19;
              }
              while ( *v19 );
            }
            v11[v20] = 0;
            if ( *v11 )
            {
              GlobalUnlock(v10);
              SetClipboardData(0xDu, v10);
              v10 = 0LL;
              DefSubclassProc(hWndNewOwner, 0x302u, a3, a4);
              OpenClipboard(hWndNewOwner);
              GlobalUnlock(v8);
              if ( (*((_DWORD *)this + 2) & 0x1000) != 0 )
              {
                SetClipboardData(0xDu, v8);
                goto LABEL_38;
              }
              goto LABEL_33;
            }
          }
          GlobalUnlock(v8);
        }
        if ( v11 )
          GlobalUnlock(v10);
      }
LABEL_33:
      GlobalFree(v8);
      goto LABEL_34;
    }
  }
LABEL_38:
  CloseClipboard();
  v25 = *((_DWORD *)this + 2);
  if ( v28 )
  {
    if ( (v25 & 0x80u) == 0 )
    {
      MessageBeep(0);
      v25 = *((_DWORD *)this + 2);
    }
    if ( (v25 & 0x10) == 0 )
      CInputLimiter::ShowToolTip(this);
  }
  else if ( (v25 & 0x200) != 0 )
  {
    CInputLimiter::HideToolTip((HWND *)this);
  }
  return 1LL;
}
