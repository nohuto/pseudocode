/*
 * XREFs of ?ResolveUnknownExternalResourcePriotiesFromResourceSets@ExternalResourceSet@ExecutionModel@@SAXPEAVResourceManager@2@KKPEAU_ResourceInfo@2@PEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?ResolveUnknownExternalResourcePriorities@ExternalResourceSet@ExecutionModel@@SAXPEAVResourceManager@2@KKPEAU_ResourceInfo@2@PEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampHostHasExternalResourceAccess@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@W4Enum@ResourceType@ExecutionModel@@@Z
 *     ?RmpActivityHostEnumerateResourceSetGetFirst@@YAPEAVResourceSet@ExecutionModel@@PEAU_RM_ACTIVITY_HOST@@KW4_RM_RESOURCE_SET_CATEGORY@@@Z
 *     ?RmpActivityHostEnumerateResourceSetGetNext@@YAPEAVResourceSet@ExecutionModel@@PEAU_RM_ACTIVITY_HOST_RESOURCE_SET_ENUMERATION_CONTEXT@@@Z
 *     CempLockTrackerMarkAcquired
 *     CempLockTrackerMarkReleased
 */

void __fastcall ExecutionModel::ExternalResourceSet::ResolveUnknownExternalResourcePriotiesFromResourceSets(
        struct ExecutionModel::ResourceManager *a1,
        int a2,
        unsigned int a3,
        struct ExecutionModel::_ResourceInfo *a4,
        _RTL_SRWLOCK *a5)
{
  char *v5; // rbx
  __int64 v7; // rbp
  int v8; // edi
  struct ExecutionModel::ResourceSet *Next; // rax
  __int64 v10; // rdx
  __int64 v11; // r14
  int v12; // eax
  DWORD v13; // ecx
  __int64 v14; // rdx
  int v15; // eax
  __int64 First; // [rsp+20h] [rbp-38h] BYREF
  int v17; // [rsp+28h] [rbp-30h]
  int v18; // [rsp+2Ch] [rbp-2Ch]

  if ( a3 )
  {
    v5 = (char *)a4 + 16;
    v7 = a3;
    do
    {
      if ( v5[5] )
      {
        v18 = 0;
        v17 = a2;
        First = RmpActivityHostEnumerateResourceSetGetFirst((__int64)a5, a2, 0);
        v8 = 101;
        Next = RmpActivityHostEnumerateResourceSetGetNext((struct _RM_ACTIVITY_HOST_RESOURCE_SET_ENUMERATION_CONTEXT *)&First);
        if ( Next )
        {
          v11 = *((int *)v5 - 4);
          do
          {
            v12 = *((_DWORD *)Next + v11 + 372);
            if ( v8 < v12 )
            {
              v12 = v8;
            }
            v8 = v12;
            Next = RmpActivityHostEnumerateResourceSetGetNext((struct _RM_ACTIVITY_HOST_RESOURCE_SET_ENUMERATION_CONTEXT *)&First);
          }
          while ( Next );
        }
        v13 = HampLockTrackerId;
        if ( v8 >= *(_DWORD *)v5 )
        {
          v8 = *(_DWORD *)v5;
        }
        *(_DWORD *)v5 = v8;
        CempLockTrackerMarkAcquired(v13, v10, 1u, 0);
        RtlAcquireSRWLockShared(a5 + 8);
        if ( (unsigned int)HampHostHasExternalResourceAccess((__int64)&a5[8], *((_DWORD *)v5 - 4)) )
        {
          v15 = *(_DWORD *)v5;
          if ( *(int *)v5 > 2 )
          {
            v15 = 2;
          }
          *(_DWORD *)v5 = v15;
        }
        CempLockTrackerMarkReleased(HampLockTrackerId, v14, 1u);
        RtlReleaseSRWLockShared(a5 + 8);
      }
      v5 += 24;
      --v7;
    }
    while ( v7 );
  }
}
