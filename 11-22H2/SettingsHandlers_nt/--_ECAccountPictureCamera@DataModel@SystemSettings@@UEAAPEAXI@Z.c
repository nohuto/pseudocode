/*
 * XREFs of ??_ECAccountPictureCamera@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B1FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CAccountPictureCamera@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B14D8 (--1CAccountPictureCamera@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAccountPictureCamera *__fastcall SystemSettings::DataModel::CAccountPictureCamera::`vector deleting destructor'(
        SystemSettings::DataModel::CAccountPictureCamera *this,
        char a2)
{
  SystemSettings::DataModel::CAccountPictureCamera::~CAccountPictureCamera(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
