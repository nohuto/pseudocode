/*
 * XREFs of ?ReleaseResourcesInternal@ResourceSet@ExecutionModel@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyExternalResourcePriorities@ResourceManager@ExecutionModel@@QEAAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?PerformReleaseResources@ResourceSet@ExecutionModel@@QEAAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostResourceSetsChanged@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 */

__int64 __fastcall ExecutionModel::ResourceSet::ReleaseResourcesInternal(ExecutionModel::ResourceSet *this)
{
  __int64 v1; // rbx

  v1 = *((_QWORD *)this + 165);
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v1 + 16)) <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( *((_DWORD *)this + 320) )
  {
    ExecutionModel::ResourceSet::PerformReleaseResources(this);
    if ( *((_BYTE *)this + 12) )
    {
      RmpActivityHostResourceSetsChanged((struct _RM_ACTIVITY_HOST *)v1);
      ExecutionModel::ResourceManager::ApplyExternalResourcePriorities(
        *((ExecutionModel::ResourceManager **)this + 3),
        (struct _RM_ACTIVITY_HOST *)v1);
    }
    RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)v1);
  }
  RmpObjectRelease((struct _RM_OBJECT_HEADER *)v1);
  return 0LL;
}
