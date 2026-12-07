/*
 * XREFs of ?_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ
 * Callers:
 *     ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z
 *     ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CMenuToolbarBase::_InitParentsTheme(CMenuToolbarBase *this)
{
  HWND v2; // rcx
  int v3; // eax
  HWND Parent; // rax
  HWND v5; // rbx
  WCHAR ClassName[200]; // [rsp+20h] [rbp-1A8h] BYREF

  if ( *((_QWORD *)this + 3) && (*((_BYTE *)this + 120) & 2) != 0 )
  {
    v2 = (HWND)*((_QWORD *)this + 2);
    while ( 1 )
    {
      Parent = GetParent(v2);
      v5 = Parent;
      if ( !Parent )
      {
        break;
      }
      GetClassNameW(Parent, ClassName, 200);
      v3 = StrCmpW(ClassName, L"BaseBar");
      v2 = v5;
      if ( !v3 )
      {
        SetWindowTheme(v5, *((LPCWSTR *)this + 3), 0LL);
        *((_QWORD *)this + 14) = v5;
        return;
      }
    }
  }
}
