/*
 * XREFs of ?Invoke@CAltActivationLaunchClient@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     memset_0
 */

__int64 __fastcall SystemSettings::DataModel::CAltActivationLaunchClient::Invoke(
        SystemSettings::DataModel::CAltActivationLaunchClient *this,
        HWND a2)
{
  const WCHAR *v2; // rsi
  char v3; // bl
  signed int LastError; // eax
  bool v6; // zf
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
  v6 = LastError == 0;
  if ( LastError > 0 )
  {
    v6 = 0;
  }
  if ( !v6 )
  {
    goto LABEL_8;
  }
LABEL_9:
  *((_BYTE *)this + 256) = v3;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802DA8F8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802E4008);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  return 0LL;
}
