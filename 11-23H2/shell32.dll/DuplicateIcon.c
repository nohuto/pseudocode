/*
 * XREFs of DuplicateIcon
 * Callers:
 *     ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z
 * Callees:
 *     __security_check_cookie
 */

HICON __stdcall DuplicateIcon(HINSTANCE hInst, HICON hIcon)
{
  HICON v2; // rbx
  ICONINFO piconinfo; // [rsp+20h] [rbp-38h] BYREF

  if ( !GetIconInfo(hIcon, &piconinfo) )
  {
    return 0LL;
  }
  v2 = CreateIconIndirect(&piconinfo);
  DeleteObject(piconinfo.hbmMask);
  DeleteObject(piconinfo.hbmColor);
  return v2;
}
