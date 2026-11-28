/*
 * XREFs of ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ @ 0x1802D06B4
 * Callers:
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1803C567C (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x18051A414 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     GetShellClassInfo @ 0x18026089C (GetShellClassInfo.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1804C1AF4 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

void __fastcall CMountPoint::_UpdateCommentFromDesktopINI(WCHAR *this)
{
  WCHAR pszSource[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (unsigned int)GetShellClassInfo(this + 26, (__int64)L"InfoTip", pszSource) )
  {
    if ( SHLoadIndirectString(pszSource, pszSource, 0x104u, 0LL) >= 0 )
      CRegSupport::RSSetTextValue((CRegSupport *)this, 0LL, L"_CommentFromDesktopINI", pszSource, 0);
  }
}
