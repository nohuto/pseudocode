/*
 * XREFs of ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ
 * Callers:
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ
 * Callees:
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z
 *     __security_check_cookie
 *     GetShellClassInfo
 */

void __fastcall CMountPoint::_UpdateCommentFromDesktopINI(WCHAR *this)
{
  WCHAR pszSource[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (unsigned int)GetShellClassInfo(this + 26, (__int64)L"InfoTip", pszSource) )
  {
    if ( SHLoadIndirectString(pszSource, pszSource, 0x104u, 0LL) >= 0 )
    {
      CRegSupport::RSSetTextValue((CRegSupport *)this, 0LL, L"_CommentFromDesktopINI", pszSource, 0);
    }
  }
}
