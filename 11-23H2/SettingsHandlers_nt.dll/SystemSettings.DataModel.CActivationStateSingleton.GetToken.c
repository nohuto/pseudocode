/*
 * XREFs of ?GetToken@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXPEAH@Z
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ
 *     ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetToken(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        int *a2)
{
  __int64 v2; // r8
  int v3; // eax

  v2 = *((_QWORD *)this + 26);
  v3 = 0;
  if ( v2 )
  {
    v3 = *(unsigned __int8 *)(v2 + 4);
  }
  *a2 = v3;
}
