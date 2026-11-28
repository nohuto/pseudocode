/*
 * XREFs of ??_GCImagePicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B1FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CImagePicker@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B1794 (--1CImagePicker@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CImagePicker *__fastcall SystemSettings::DataModel::CImagePicker::`scalar deleting destructor'(
        SystemSettings::DataModel::CImagePicker *this,
        char a2)
{
  SystemSettings::DataModel::CImagePicker::~CImagePicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
