/*
 * XREFs of IsOtherProcessAnExplorer
 * Callers:
 *     ?v_AllowVerb@CTaskbandPin@@MEAAHI@Z
 * Callees:
 *     ?IsShellExecutablePath@@YA_NPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall IsOtherProcessAnExplorer(void *a1)
{
  unsigned int v1; // ebx
  DWORD dwSize[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR ExeName[264]; // [rsp+30h] [rbp-228h] BYREF

  dwSize[0] = 260;
  v1 = 0;
  if ( QueryFullProcessImageNameW(a1, 0, ExeName, dwSize) )
  {
    return IsShellExecutablePath(ExeName) != 0;
  }
  return v1;
}
