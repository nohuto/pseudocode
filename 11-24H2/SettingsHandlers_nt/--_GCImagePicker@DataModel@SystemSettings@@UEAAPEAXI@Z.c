/*
 * XREFs of ??_GCImagePicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18020F570
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CImagePicker@DataModel@SystemSettings@@UEAA@XZ @ 0x18020EDAC (--1CImagePicker@DataModel@SystemSettings@@UEAA@XZ.c)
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
