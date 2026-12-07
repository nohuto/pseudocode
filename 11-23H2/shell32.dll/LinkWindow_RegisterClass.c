/*
 * XREFs of LinkWindow_RegisterClass
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     InitCommonControlsEx
 *     SHActivateContext
 */

__int64 LinkWindow_RegisterClass()
{
  unsigned int ClassInfoW; // ebx
  tagWNDCLASSW WndClass; // [rsp+20h] [rbp-78h] BYREF
  INITCOMMONCONTROLSEX picce; // [rsp+70h] [rbp-28h] BYREF
  ULONG_PTR ulCookie; // [rsp+78h] [rbp-20h] BYREF

  picce.dwSize = 8;
  picce.dwICC = 0x8000;
  InitCommonControlsEx(&picce);
  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  ClassInfoW = GetClassInfoW(0LL, L"SysLink", &WndClass);
  if ( ulCookie )
  {
    DeactivateActCtx(0, ulCookie);
  }
  if ( ClassInfoW )
  {
    WndClass.lpszClassName = L"Link Window";
    RegisterClassW(&WndClass);
  }
  return ClassInfoW;
}
