/*
 * XREFs of OpenGroup @ 0x1805DD8EC
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1805D9CF0 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1805DA760 (-DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180081430 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ILCreateFromPathEx @ 0x1801AADA8 (ILCreateFromPathEx.c)
 */

void __fastcall OpenGroup(PCWSTR pszName)
{
  __int64 v2; // rdx
  LPITEMIDLIST v3; // [rsp+30h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-88h] BYREF

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  v3 = 0LL;
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1048588;
  pExecInfo.nShow = 1;
  ILCreateFromPathEx(pszName, v2, 2u, &v3, 0LL);
  pExecInfo.lpIDList = v3;
  if ( v3 )
  {
    ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(pExecInfo.lpIDList);
  }
}
