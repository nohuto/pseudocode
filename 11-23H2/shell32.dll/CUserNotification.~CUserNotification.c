/*
 * XREFs of ??1CUserNotification@@AEAA@XZ
 * Callers:
 *     ?Release@CUserNotification@@UEAAKXZ
 * Callees:
 *     memset_0
 *     Shell_NotifyIconW
 *     Str_SetPtrW
 */

void __fastcall CUserNotification::~CUserNotification(CUserNotification *this)
{
  HWND v2; // rax
  HICON v3; // rcx
  _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3D8h] BYREF

  *(_QWORD *)this = &CUserNotification::`vftable'{for `IUserNotification'};
  *((_QWORD *)this + 1) = &CUserNotification::`vftable'{for `IUserNotification2'};
  v2 = (HWND)*((_QWORD *)this + 3);
  if ( v2 )
  {
    Data.cbSize = 976;
    Data.hWnd = v2;
    memset_0(&Data.uID, 0, 0x3C0uLL);
    Shell_NotifyIconW(2u, &Data);
    DestroyWindow(*((HWND *)this + 3));
  }
  Str_SetPtrW((LPWSTR *)this + 14, 0LL);
  Str_SetPtrW((LPWSTR *)this + 12, 0LL);
  Str_SetPtrW((LPWSTR *)this + 13, 0LL);
  v3 = (HICON)*((_QWORD *)this + 4);
  if ( v3 )
  {
    DestroyIcon(v3);
  }
}
