/*
 * XREFs of PiDmGetObject
 * Callers:
 *     IopProcessSetInterfaceState
 *     IopRegisterDeviceInterface
 *     PiControlGetDeviceInterfaceEnabled
 *     PiDmCacheDataEncode
 *     PiDmGetObjectConstraintList
 *     PiDmGetReferencedObjectFromProperty
 *     PiDmObjectGetAggregatedBooleanPropertyData
 *     PiDmObjectGetCachedObjectProperty
 *     PiDmObjectGetCachedObjectPropertyData
 *     PiDmObjectGetCachedObjectReference
 *     PiDmObjectProcessPropertyChange
 *     PiDmObjectUpdateCachedObjectProperty
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiPnpRtlApplyMandatoryDeviceContainerFilters
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlEnsureObjectCached
 *     PiPnpRtlGatherContainerRemoveInfo
 *     PiPnpRtlGatherInstallerClassChangeInfo
 *     PiPnpRtlGatherInterfaceDeleteInfo
 *     PiPnpRtlGatherPanelRemoveInfo
 *     PiPnpRtlObjectEventCreate
 *     PiUEventGetDmObjectFromUserHandle
 *     PiUEventHandleRegistration
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memset
 *     PiDmGetObjectManagerForObjectType
 *     PiDmInitializeComparisonObject
 *     RtlLookupElementGenericTableAvl
 */

__int64 __fastcall PiDmGetObject(int a1, _WORD *a2, _QWORD *a3)
{
  unsigned int v5; // edi
  void *ObjectManagerForObjectType; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v8; // rax
  __int64 v9; // rax
  _BYTE *Buffer; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v12[112]; // [rsp+30h] [rbp-98h] BYREF

  v5 = 0;
  ObjectManagerForObjectType = PiDmGetObjectManagerForObjectType(a1);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite((PERESOURCE)ObjectManagerForObjectType, 1u);
  memset(v12, 0, sizeof(v12));
  Buffer = v12;
  if ( !a2
    || (int)PiDmInitializeComparisonObject(a2, *((_DWORD *)ObjectManagerForObjectType + 52), (__int64)v12) < 0
    || (v8 = (__int64 *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)ObjectManagerForObjectType + 1, &Buffer)) == 0LL )
  {
    *a3 = 0LL;
    goto LABEL_8;
  }
  v9 = *v8;
  *a3 = v9;
  if ( !v9 )
  {
LABEL_8:
    v5 = -1073741772;
    goto LABEL_6;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
LABEL_6:
  ExReleaseResourceLite((PERESOURCE)ObjectManagerForObjectType);
  KeLeaveCriticalRegion();
  return v5;
}
