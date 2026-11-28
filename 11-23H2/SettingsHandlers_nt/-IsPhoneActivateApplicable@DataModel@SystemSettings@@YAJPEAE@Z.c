/*
 * XREFs of ?IsPhoneActivateApplicable@DataModel@SystemSettings@@YAJPEAE@Z @ 0x18008F518
 * Callers:
 *     ?get_IsApplicable@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180092980 (-get_IsApplicable@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18008C2EC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x18008F44C (-IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::IsPhoneActivateApplicable(
        SystemSettings::DataModel *this,
        unsigned __int8 *a2)
{
  unsigned int v3; // edi
  int v4; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsPKeyDefault; // eax
  int v7; // ecx
  char v8; // al
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0;
  v3 = -2147467259;
  if ( !SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    goto LABEL_6;
  v4 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 472);
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  IsPKeyDefault = SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault(Current, &v10);
  v7 = v10;
  v3 = 0;
  if ( IsPKeyDefault < 0 )
    v7 = 0;
  if ( (v4 & 0x10) == 0 || (v8 = 1, v7) )
LABEL_6:
    v8 = 0;
  *(_BYTE *)this = v8;
  return v3;
}
