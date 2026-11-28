/*
 * XREFs of ??_ECDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180206E40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@UEAA@XZ @ 0x180206D48 (--1CDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::PenSettings::CDevicesPenLearnAboutInkWorkspaceLink *__fastcall SystemSettings::PenSettings::CDevicesPenLearnAboutInkWorkspaceLink::`vector deleting destructor'(
        SystemSettings::PenSettings::CDevicesPenLearnAboutInkWorkspaceLink *this,
        char a2)
{
  SystemSettings::PenSettings::CDevicesPenLearnAboutInkWorkspaceLink::~CDevicesPenLearnAboutInkWorkspaceLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
