/*
 * XREFs of ?GetValue@CRadioInstance@DataModel@SystemSettings@@UEAA_NXZ @ 0x18017B9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::DataModel::CRadioInstance::GetValue(SystemSettings::DataModel::CRadioInstance *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  char v3; // bl

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 272);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 272));
  v3 = *((_BYTE *)this + 312);
  if ( v1 )
    LeaveCriticalSection(v1);
  return v3;
}
