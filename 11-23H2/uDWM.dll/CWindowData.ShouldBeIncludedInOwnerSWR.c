/*
 * XREFs of ?ShouldBeIncludedInOwnerSWR@CWindowData@@AEBA_NXZ
 * Callers:
 *     ?CheckOwnedWindowEligibility@CWindowData@@QEAAXXZ
 *     ?MoveSize@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?OwnerChange@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?PropertiesAllowAutoParenting@CWindowData@@QEBA_NXZ
 *     __security_check_cookie
 */

char __fastcall CWindowData::ShouldBeIncludedInOwnerSWR(CWindowData *this)
{
  char v2; // bl
  HWND v4; // rcx
  WCHAR *v5; // rax
  int v6; // r10d
  int v7; // r8d
  WCHAR ClassName[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( *((char *)this + 120) >= 0 || (*((_DWORD *)this + 170) & 0xFFF) == 0x11 )
  {
    if ( CWindowData::PropertiesAllowAutoParenting(this) )
    {
      v4 = (HWND)*((_QWORD *)this + 5);
      ClassName[0] = 0;
      v2 = 1;
      if ( GetClassNameW(v4, ClassName, 260) )
      {
        v5 = ClassName;
        do
        {
          v6 = *(WCHAR *)((char *)v5 + (char *)L"ImmersiveAppTitleBar" - (char *)ClassName);
          v7 = *v5 - v6;
          if ( v7 )
          {
            break;
          }
          ++v5;
        }
        while ( v6 );
        if ( !v7 )
        {
          return 0;
        }
      }
    }
  }
  return v2;
}
