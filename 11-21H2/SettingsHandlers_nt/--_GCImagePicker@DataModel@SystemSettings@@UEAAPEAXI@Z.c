/*
 * XREFs of ??_GCImagePicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180183A40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CImagePicker@DataModel@SystemSettings@@UEAA@XZ @ 0x1801831E8 (--1CImagePicker@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CImagePicker *__fastcall SystemSettings::DataModel::CImagePicker::`scalar deleting destructor'(
        SystemSettings::DataModel::CImagePicker *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::DataModel::CImagePicker::~CImagePicker(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
