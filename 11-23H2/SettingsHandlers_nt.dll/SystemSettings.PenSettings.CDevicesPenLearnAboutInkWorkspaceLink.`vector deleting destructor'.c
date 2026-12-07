/*
 * XREFs of ??_ECDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::PenSettings::CDevicesPenLearnAboutInkWorkspaceLink *__fastcall SystemSettings::PenSettings::CDevicesPenLearnAboutInkWorkspaceLink::`vector deleting destructor'(
        SystemSettings::PenSettings::CDevicesPenLearnAboutInkWorkspaceLink *this,
        char a2)
{
  SystemSettings::PenSettings::CDevicesPenLearnAboutInkWorkspaceLink::~CDevicesPenLearnAboutInkWorkspaceLink(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
