/*
 * XREFs of ?_ListViewWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x18041D7B0
 * Callers:
 *     ?s_ListViewWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180171180 (-s_ListViewWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$SafeRelease@UIAccessible@@@@YAXPEAPEAUIAccessible@@@Z @ 0x18041A414 (--$SafeRelease@UIAccessible@@@@YAXPEAPEAUIAccessible@@@Z.c)
 */

LONG_PTR __fastcall CAutoComplete::_ListViewWndProc(CAutoComplete *this, UINT a2, WPARAM a3, LPARAM lParam)
{
  HWND v8; // rdx
  HWND v9; // rcx
  LONG_PTR v11; // r8
  POINT pt; // [rsp+30h] [rbp-48h]
  tagRECT Rect; // [rsp+38h] [rbp-40h] BYREF

  switch ( a2 )
  {
    case 2u:
      RemovePropW(*((HWND *)this + 161), L"CAutoComplete_This");
      v11 = *((_QWORD *)this + 146);
      if ( v11 )
      {
        SetWindowLongPtrW(*((HWND *)this + 161), -4, v11);
        CallWindowProcW(*((WNDPROC *)this + 146), *((HWND *)this + 161), 2u, a3, lParam);
        *((_QWORD *)this + 146) = 0LL;
      }
      return 0LL;
    case 0x3Du:
      if ( (_DWORD)lParam == -4 )
      {
        SafeRelease<IAccessible>((__int64 *)this + 6);
        if ( CreateStdAccessibleObject(
               *((HWND *)this + 161),
               -4,
               &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
               (void **)this + 6) >= 0 )
          return LresultFromObject(
                   &IID_IAccessible,
                   a3,
                   (LPUNKNOWN)(((unsigned __int64)this + 40) & -(__int64)(this != 0LL)));
      }
      return CallWindowProcW(*((WNDPROC *)this + 146), *((HWND *)this + 161), a2, a3, lParam);
    case 0x84u:
      v9 = (HWND)*((_QWORD *)this + 163);
      pt.x = (__int16)lParam;
      pt.y = SWORD1(lParam);
      if ( v9 )
      {
        GetWindowRect(v9, &Rect);
        if ( PtInRect(&Rect, pt) )
          return -1LL;
      }
      return CallWindowProcW(*((WNDPROC *)this + 146), *((HWND *)this + 161), a2, a3, lParam);
  }
  if ( a2 <= 0x200 || a2 > 0x202 && (a2 <= 0x203 || a2 > 0x205 && a2 - 519 > 1) )
    return CallWindowProcW(*((WNDPROC *)this + 146), *((HWND *)this + 161), a2, a3, lParam);
  v8 = (HWND)*((_QWORD *)this + 161);
  *((_DWORD *)this + 342) = 1;
  CallWindowProcW(*((WNDPROC *)this + 146), v8, a2, a3, lParam);
  *((_DWORD *)this + 342) = 0;
  return 0LL;
}
