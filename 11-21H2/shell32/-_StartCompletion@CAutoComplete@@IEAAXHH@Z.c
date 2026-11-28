/*
 * XREFs of ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x18041F378
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180170674 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x18041B3B0 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 *     ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z @ 0x18041B520 (-UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x18041D9CC (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x18041DAC4 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800B078C (McTemplateU0z_EtwEventWriteTransfer.c)
 *     GetUrlSchemeW @ 0x1800EC6A0 (GetUrlSchemeW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180109848 (__report_rangecheckfailure.c)
 *     _alloca_probe @ 0x180134690 (_alloca_probe.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x180170610 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x18041D174 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18041D464 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x18041F1A4 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z @ 0x18041F7D4 (-_StartSearch@CAutoComplete@@IEAAHPEBG@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x18041F960 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x18041F9A4 (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x18041FAC4 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x18051D6C4 (-GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x18051D7B8 (-MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z.c)
 */

void __fastcall CAutoComplete::_StartCompletion(CAutoComplete *this, int a2, int a3)
{
  LPCWSTR *v5; // rdi
  char *v6; // r8
  int v7; // eax
  const WCHAR *v8; // rcx
  int v9; // esi
  PWSTR v10; // rax
  LPCWSTR *v11; // r14
  struct _DPA *v12; // rcx
  int v13; // eax
  int *Ptr; // rax
  int v15; // eax
  HWND v16; // rcx
  int v17; // ebp
  int UrlSchemeW; // r12d
  int SpecialPrefixLen; // r15d
  bool v20; // zf
  int v21; // r8d
  int v22; // ebp
  int v23; // esi
  __int64 v24; // rax
  unsigned __int64 v25; // rax
  LPARAM lParam; // [rsp+40h] [rbp-10E8h] BYREF
  int v28; // [rsp+4Ch] [rbp-10DCh]
  int v29; // [rsp+50h] [rbp-10D8h]
  WCHAR psz2[2088]; // [rsp+A0h] [rbp-1088h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      (__int64)this,
      (__int64)&ShellTraceId_Browseui_AutoComplete_StartCompletion_Start,
      *((const wchar_t **)this + 144));
  v5 = (LPCWSTR *)((char *)this + 1152);
  v6 = (char *)*((_QWORD *)this + 144);
  if ( v6 )
    StringCchCopyW((char *)psz2, 2084LL, v6);
  CAutoComplete::_GetEditText(this);
  if ( *v5 )
  {
    v7 = lstrlenW(*v5);
    v8 = (const WCHAR *)*((_QWORD *)this + 144);
    v9 = v7;
  }
  else
  {
    v9 = 0;
    v8 = 0LL;
  }
  v10 = StrStrW(v8, L"\\\\");
  if ( v10 && v10 != *v5 )
  {
LABEL_32:
    CAutoComplete::_HideDropDown(this);
    goto LABEL_50;
  }
  if ( a3 && !v9 && *((_DWORD *)this + 290) >= 2u )
  {
    v9 = 1;
    **v5 = 1;
    *((_WORD *)*v5 + 1) = 0;
  }
  v11 = (LPCWSTR *)((char *)this + 1232);
  if ( *((_QWORD *)this + 154) && *v5 && !StrCmpIW(*v5, psz2) )
  {
    v12 = (struct _DPA *)*((_QWORD *)this + 160);
    if ( !v12 || !IsWindowVisible((HWND)v12) )
    {
      v13 = *((_DWORD *)this + 310);
      if ( v13 != -1 && (*((_BYTE *)this + 1256) & 1) != 0 )
      {
        v12 = (struct _DPA *)*((_QWORD *)this + 150);
        if ( v12 )
        {
          if ( *((_DWORD *)this + 311) != v13
            || (Ptr = (int *)DPA_GetPtr(v12, *((int *)this + 310)),
                CACString::_StrCmpLocaleW(
                  (CACString *)Ptr[2],
                  0x1001u,
                  (const unsigned __int16 *)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]),
                  -1,
                  *v5,
                  -1)) )
          {
            CAutoComplete::_ShowDropDown(this);
          }
        }
      }
    }
    goto LABEL_50;
  }
  v12 = (struct _DPA *)*((_QWORD *)this + 161);
  if ( v12 )
  {
    v15 = SendMessageW((HWND)v12, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
    if ( v15 != -1 )
    {
      v16 = (HWND)*((_QWORD *)this + 161);
      v29 = 15;
      v28 = 0;
      SendMessageW(v16, 0x102Bu, v15, (LPARAM)&lParam);
    }
  }
  if ( !v9 )
  {
    if ( !*v5 )
      goto LABEL_50;
    CAutoComplete::_StopSearch(this);
    if ( *v5 )
    {
      SetStr((unsigned __int16 **)this + 144, 0LL);
      *((_DWORD *)this + 290) = 0;
    }
    goto LABEL_32;
  }
  if ( *v11 )
    v17 = lstrlenW(*v11);
  else
    v17 = 0;
  UrlSchemeW = 0;
  if ( (*((_BYTE *)this + 1256) & 8) != 0 )
    SpecialPrefixLen = CACBackgroundJob::GetSpecialPrefixLen(*v5);
  else
    SpecialPrefixLen = 0;
  if ( !v17 )
  {
LABEL_53:
    v20 = (*((_BYTE *)this + 1252) & 2) == 0;
    goto LABEL_54;
  }
  v20 = (*((_BYTE *)this + 1252) & 2) == 0;
  if ( (*((_BYTE *)this + 1252) & 2) == 0 )
  {
    if ( (SpecialPrefixLen <= 0 || SpecialPrefixLen >= v9 || !(unsigned int)CACBackgroundJob::MatchesSpecialPrefix(*v11))
      && !StrCmpNIW(*v11, *v5, v17)
      && !StrChrIW(&(*v5)[v17], 0x5Cu) )
    {
      if ( !StrChrIW(&(*v5)[v17], 0x2Fu) || (UrlSchemeW = GetUrlSchemeW(*v5), UrlSchemeW != 1) )
      {
        if ( *((_QWORD *)this + 150) )
          CAutoComplete::_UpdateCompletion(this, *v5, v21, a2);
        goto LABEL_50;
      }
    }
    goto LABEL_53;
  }
LABEL_54:
  if ( v20 )
    v17 = SpecialPrefixLen;
  v22 = v17 + 1;
  v23 = v9 - 1;
  if ( (int)StringCchCopyW((char *)psz2, 2084LL, (char *)*v5) >= 0 )
  {
    if ( v23 > 0 )
    {
      v24 = v23;
      do
      {
        if ( psz2[v24] == 92 || psz2[v24] == 47 && UrlSchemeW == 1 )
          break;
        if ( v24 < v22 )
          break;
        --v23;
        --v24;
      }
      while ( v23 > 0 );
    }
    v25 = 2LL * v23 + 2;
    if ( v25 >= 0x1048 )
      _report_rangecheckfailure();
    *(WCHAR *)((char *)psz2 + v25) = 0;
    if ( CAutoComplete::_StartSearch(this, psz2) )
      SetStr((unsigned __int16 **)this + 154, psz2);
  }
LABEL_50:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      (__int64)v12,
      (__int64)&ShellTraceId_Browseui_AutoComplete_StartCompletion_Stop,
      *v5);
}
