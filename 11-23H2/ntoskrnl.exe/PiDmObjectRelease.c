/*
 * XREFs of PiDmObjectRelease
 * Callers:
 *     IopProcessSetInterfaceState
 *     IopRegisterDeviceInterface
 *     PiControlGetDeviceInterfaceEnabled
 *     PiDmAddCacheReferenceForObject
 *     PiDmCacheDataFree
 *     PiDmEnumObjectsWithCallback
 *     PiDmGetObjectConstraintList
 *     PiDmGetReferencedObjectFromProperty
 *     PiDmListEnumObjectsWithCallback
 *     PiDmListInitEnumCallback
 *     PiDmListRemoveObjectWorker
 *     PiDmObjectCreate
 *     PiDmObjectGetAggregatedBooleanPropertyData
 *     PiDmObjectGetCachedObjectProperty
 *     PiDmObjectGetCachedObjectPropertyData
 *     PiDmObjectGetCachedObjectReference
 *     PiDmObjectManagerPopulate
 *     PiDmObjectProcessPropertyChange
 *     PiDmObjectUpdateCachedObjectProperty
 *     PiDmRemoveCacheReferenceForObject
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqQueryActionQueueEntryFree
 *     PiDqQueryDeleteObjectFromResultSet
 *     PiPnpRtlApplyMandatoryDeviceContainerFilters
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlEnsureObjectCached
 *     PiPnpRtlFreeInstallerClassChangeInfo
 *     PiPnpRtlFreeInterfaceDeleteInfo
 *     PiPnpRtlFreePanelRemoveInfo
 *     PiPnpRtlObjectEventCreate
 *     PiPnpRtlObjectEventRelease
 *     PiUEventFreeClientRegistrationContext
 *     PiUEventGetDmObjectFromUserHandle
 * Callees:
 *     ExFreePoolWithTag
 *     PiDmCacheDataFree
 *     PiDmGetCacheKeys
 */

void __fastcall PiDmObjectRelease(char *P)
{
  void *v2; // rcx
  char *v3; // rdi
  __int64 v4; // rsi
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  DEVPROPKEY **v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 2, 0xFFFFFFFF) == 1 )
  {
    v2 = (void *)*((_QWORD *)P + 2);
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 'ZpnP');
    }
    PiDmGetCacheKeys(*((_DWORD *)P + 7), &v6, &v5);
    if ( v5 )
    {
      v3 = P + 112;
      v4 = v5;
      do
      {
        PiDmCacheDataFree((__int64)v3);
        v3 += 24;
        --v4;
      }
      while ( v4 );
    }
    ExFreePoolWithTag(P, 'ZpnP');
  }
}
