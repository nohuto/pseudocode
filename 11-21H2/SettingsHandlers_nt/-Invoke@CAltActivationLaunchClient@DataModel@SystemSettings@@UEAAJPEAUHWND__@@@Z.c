/*
 * XREFs of ?Invoke@CAltActivationLaunchClient@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18008DBA0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAltActivationLaunchClient::Invoke(
        SystemSettings::DataModel::CAltActivationLaunchClient *this,
        HWND a2)
{
  const WCHAR *v2; // rsi
  char v3; // bl
  signed int LastError; // eax
  unsigned int v6; // r8d
  bool v7; // zf
  unsigned int v8; // r8d
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-78h] BYREF

  v2 = (const WCHAR *)*((_QWORD *)this + 31);
  v3 = 0;
  if ( !v2 || !*v2 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024883);
    GetLastError();
LABEL_8:
    v3 = 1;
    goto LABEL_9;
  }
  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.lpFile = v2;
  pExecInfo.nShow = 1;
  pExecInfo.fMask = 67110464;
  ShellExecuteExW(&pExecInfo);
  LastError = GetLastError();
  v7 = LastError == 0;
  if ( LastError > 0 )
    v7 = 0;
  if ( !v7 )
    goto LABEL_8;
LABEL_9:
  *((_BYTE *)this + 256) = v3;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsApplicable", v6);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsLaunchError", v8);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  return 0LL;
}
