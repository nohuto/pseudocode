/*
 * XREFs of ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x18041C6D4
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x18041C98C (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180134690 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x18041D358 (-_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18041D464 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_SetEditText@CAutoComplete@@IEAAXPEBG@Z @ 0x18041F068 (-_SetEditText@CAutoComplete@@IEAAXPEBG@Z.c)
 */

__int64 __fastcall CAutoComplete::_DropDownNotify(CAutoComplete *this, struct tagNMHDR *a2)
{
  UINT code; // eax
  int v4; // eax
  __int64 v5; // rcx
  int v6; // eax
  HWND v7; // rcx
  int v8; // eax
  HWND v9; // rcx
  WPARAM v10; // rbx
  LPARAM lParam[4]; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM v13; // [rsp+50h] [rbp-B0h] BYREF
  int v14; // [rsp+5Ch] [rbp-A4h]
  int v15; // [rsp+60h] [rbp-A0h]
  WCHAR String[2088]; // [rsp+B0h] [rbp-50h] BYREF

  code = a2->code;
  if ( code == -177 )
  {
    if ( ((__int64)a2[1].hwndFrom & 1) != 0 )
      CAutoComplete::_GetItem(this, HIDWORD(a2[1].hwndFrom), (unsigned __int16 *)a2[2].hwndFrom, a2[2].idFrom, 1);
    return 0LL;
  }
  if ( code != -121 )
  {
    if ( code == -114 )
    {
      CAutoComplete::_GetItem(this, (int)a2[1].hwndFrom, String, 2084, 0);
      v5 = *((_QWORD *)this + 172);
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5);
      CAutoComplete::_SetEditText(this, String);
      v6 = lstrlenW(String);
      SendMessageW(*((HWND *)this + 141), 0xB1u, v6, v6);
      *((_DWORD *)this + 313) &= ~8u;
      CAutoComplete::_HideDropDown(this);
      if ( !SendMessageW(*((HWND *)this + 141), *((_DWORD *)this + 338), 0LL, (LPARAM)String) )
      {
        SendMessageW(*((HWND *)this + 141), 0x100u, 0xDuLL, 0LL);
        SendMessageW(*((HWND *)this + 141), 0x101u, 0xDuLL, 0LL);
      }
    }
    else if ( code == -101 )
    {
      if ( (*((_BYTE *)this + 1324) & 4) == 0 && (a2[1].code & 8) != 0 && (a2[1].idFrom & 3) != 0 )
      {
        CAutoComplete::_GetItem(this, (int)a2[1].hwndFrom, String, 2084, 0);
        CAutoComplete::_SetEditText(this, String);
        v4 = lstrlenW(String);
        SendMessageW(*((HWND *)this + 141), 0xB1u, v4, v4);
      }
      PostMessageW(*((HWND *)this + 160), 0x8191u, 0LL, 0LL);
    }
    return 0LL;
  }
  v7 = (HWND)*((_QWORD *)this + 161);
  lParam[0] = *(_QWORD *)(&a2[1].code + 1);
  v8 = SendMessageW(v7, 0x1012u, 0LL, (LPARAM)lParam);
  if ( v8 != -1 )
  {
    v9 = (HWND)*((_QWORD *)this + 161);
    *((_DWORD *)this + 331) |= 4u;
    v10 = v8;
    v15 = 15;
    v14 = 3;
    SendMessageW(v9, 0x102Bu, v8, (LPARAM)&v13);
    SendMessageW(*((HWND *)this + 161), 0x1013u, v10, 0LL);
    *((_DWORD *)this + 331) &= ~4u;
  }
  return 1LL;
}
