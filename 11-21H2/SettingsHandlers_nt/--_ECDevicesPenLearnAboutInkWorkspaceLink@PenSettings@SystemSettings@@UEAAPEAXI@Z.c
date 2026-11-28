/*
 * XREFs of ??_ECDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180178C70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@UEAA@XZ @ 0x180178ADC (--1CDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::PenSettings::CDevicesPenLearnAboutInkWorkspaceLink *__fastcall SystemSettings::PenSettings::CDevicesPenLearnAboutInkWorkspaceLink::`vector deleting destructor'(
        SystemSettings::PenSettings::CDevicesPenLearnAboutInkWorkspaceLink *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::PenSettings::CDevicesPenLearnAboutInkWorkspaceLink::~CDevicesPenLearnAboutInkWorkspaceLink(
    this,
    a2,
    a3,
    a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
