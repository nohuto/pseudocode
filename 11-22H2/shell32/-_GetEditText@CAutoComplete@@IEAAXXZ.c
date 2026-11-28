/*
 * XREFs of ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1804A2918
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1801C858E (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1804A4340 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B66C4 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1801C7CFE (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     ?_RemoveCompletion@CAutoComplete@@IEAAXXZ @ 0x1804A3E20 (-_RemoveCompletion@CAutoComplete@@IEAAXXZ.c)
 */

void __fastcall CAutoComplete::_GetEditText(CAutoComplete *this)
{
  OLECHAR *v2; // rcx
  UINT WindowTextLengthW; // esi
  UINT v4; // r14d
  bool v5; // bp
  UINT v6; // eax
  LPWSTR *v7; // rdi
  OLECHAR *v8; // rcx
  _WORD *v9; // rdx
  char v10; // r9
  char *v11; // r8
  WPARAM wParam; // [rsp+20h] [rbp-38h] BYREF

  CAutoComplete::_RemoveCompletion(this);
  WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 141));
  v4 = WindowTextLengthW;
  v5 = 0;
  wParam = 0LL;
  if ( *((_QWORD *)this + 178) )
  {
    SendMessageW(*((HWND *)this + 141), 0xB0u, (WPARAM)&wParam, (LPARAM)&wParam + 4);
    if ( (_DWORD)wParam != HIDWORD(wParam) )
      v5 = HIDWORD(wParam) == WindowTextLengthW;
    v2 = (OLECHAR *)*((_QWORD *)this + 179);
    if ( v2 )
      v6 = SysStringLen(v2);
    else
      v6 = 0;
    v4 = v6 + WindowTextLengthW;
  }
  v7 = (LPWSTR *)((char *)this + 1152);
  if ( !*((_QWORD *)this + 144) )
    goto LABEL_12;
  if ( *((_DWORD *)this + 290) <= v4 + 1 )
  {
    SetStr((unsigned __int16 **)this + 144, 0LL);
    *((_DWORD *)this + 290) = 0;
  }
  if ( !*v7 )
  {
LABEL_12:
    *((_DWORD *)this + 290) = v4 + 1042;
    _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)v2, 64, v4 + 1042, (_QWORD *)this + 144);
  }
  if ( *v7 )
  {
    if ( !GetWindowTextW(*((HWND *)this + 141), *v7, WindowTextLengthW + 1) )
      **v7 = 0;
    v8 = (OLECHAR *)*((_QWORD *)this + 179);
    if ( v8 && SysStringLen(v8) )
    {
      if ( v5 )
      {
        (*v7)[(int)wParam] = 0;
        WindowTextLengthW = wParam;
      }
      v9 = (_WORD *)*((_QWORD *)this + 179);
      v10 = 0;
      if ( *v9 == 32 && (!WindowTextLengthW || (*v7)[WindowTextLengthW - 1] == 32) )
        v10 = 1;
      v11 = (char *)(v9 + 1);
      if ( !v10 )
        v11 = (char *)*((_QWORD *)this + 179);
      StringCchCatW(*v7, *((unsigned int *)this + 290), v11);
    }
  }
  else
  {
    *((_DWORD *)this + 290) = 0;
  }
}
