/*
 * XREFs of ?Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ
 *     ?TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z
 */

__int64 __fastcall SystemSettings::CDPDataModel::FixMsa::Invoke(SystemSettings::CDPDataModel::FixMsa *this, __int64 a2)
{
  SystemSettings::CDPDataModel::CAccountFixSingleton *v3; // rcx

  SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance();
  return SystemSettings::CDPDataModel::CAccountFixSingleton::TryToResolveMSAIssue(v3, a2);
}
