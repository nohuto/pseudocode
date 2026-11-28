/*
 * XREFs of ??_ECAccountPictureCamera@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180183A00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CAccountPictureCamera@DataModel@SystemSettings@@UEAA@XZ @ 0x180182E8C (--1CAccountPictureCamera@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAccountPictureCamera *__fastcall SystemSettings::DataModel::CAccountPictureCamera::`vector deleting destructor'(
        SystemSettings::DataModel::CAccountPictureCamera *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::DataModel::CAccountPictureCamera::~CAccountPictureCamera(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
