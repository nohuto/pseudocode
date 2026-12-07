/*
 * XREFs of ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z
 *     ?_ReadDesktopIniThreadProc@CMtPtRemote@@CAKPEAX@Z
 * Callees:
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z
 *     __security_check_cookie
 *     GetShellClassInfo
 */

void __fastcall CMtPtRemote::_ReadDesktopIni(CMtPtRemote *this)
{
  int v2; // ebx
  unsigned __int16 v3[264]; // [rsp+30h] [rbp-228h] BYREF

  CMountPoint::_UpdateCommentFromDesktopINI((WCHAR *)this);
  v2 = 0;
  if ( !(unsigned int)GetShellClassInfo((PCWSTR)this + 26, (__int64)L"NetShareDisplayName", v3) )
  {
    v3[0] = 0;
  }
  CRegSupport::RSSetTextValue(this, 0LL, L"_LabelFromDesktopINI", v3, 0);
  CMountPoint::_ProcessAutoRunFile(this);
  if ( (unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy((const WCHAR *)this)
    && (unsigned int)CRegSupport::RSSubKeyExist(this, L"Shell") )
  {
    v2 = 1;
  }
  *(_DWORD *)(*((_QWORD *)this + 72) + 176LL) = v2;
  SHChangeNotify(0x20000, 5u, (char *)this + 52, (char *)this + 52);
}
