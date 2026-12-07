/*
 * XREFs of ?_OnSetSelectPathA@CBrowseForFolder@@AEAAJPEBD@Z
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CBrowseForFolder::_OnSetSelectPathA(CBrowseForFolder *this, PCSTR pszSrc)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  SHAnsiToUnicode(pszSrc, pwszDst, 260);
  return CBrowseForFolder::_OnSetSelectPathW(this, pwszDst);
}
