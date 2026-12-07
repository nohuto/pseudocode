/*
 * XREFs of ??1ResourceGroupInstance@@UEAA@XZ
 * Callers:
 *     ??_GResourceGroupInstance@@UEAAPEAXI@Z
 * Callees:
 *     ??1EndpointInfo@@QEAA@XZ
 *     ?SetAssignedResourceGroup@ResourceGroupInstance@@AEAAJH@Z
 */

void __fastcall ResourceGroupInstance::~ResourceGroupInstance(ResourceGroupInstance *this)
{
  *(_QWORD *)this = &ResourceGroupInstance::`vftable';
  RmReleaseResources(*((_QWORD *)this + 3));
  ResourceGroupInstance::SetAssignedResourceGroup(this, 0);
  EndpointInfo::~EndpointInfo((ResourceGroupInstance *)((char *)this + 544));
  *((_DWORD *)this + 3) = -1073741823;
}
