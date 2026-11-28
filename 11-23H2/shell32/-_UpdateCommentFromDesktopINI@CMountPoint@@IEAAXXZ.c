/*
 * XREFs of ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ @ 0x1803286CC
 * Callers:
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x18044587C (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x1805B22AC (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     GetShellClassInfo @ 0x1802A2AE8 (GetShellClassInfo.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1805467C4 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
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
