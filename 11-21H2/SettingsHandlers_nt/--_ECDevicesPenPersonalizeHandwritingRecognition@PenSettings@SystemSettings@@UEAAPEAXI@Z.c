/*
 * XREFs of ??_ECDevicesPenPersonalizeHandwritingRecognition@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180178CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CDevicesPenPersonalizeHandwritingRecognition@PenSettings@SystemSettings@@UEAA@XZ @ 0x180178B68 (--1CDevicesPenPersonalizeHandwritingRecognition@PenSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::PenSettings::CDevicesPenPersonalizeHandwritingRecognition *__fastcall SystemSettings::PenSettings::CDevicesPenPersonalizeHandwritingRecognition::`vector deleting destructor'(
        SystemSettings::PenSettings::CDevicesPenPersonalizeHandwritingRecognition *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::PenSettings::CDevicesPenPersonalizeHandwritingRecognition::~CDevicesPenPersonalizeHandwritingRecognition(
    this,
    a2,
    a3,
    a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
