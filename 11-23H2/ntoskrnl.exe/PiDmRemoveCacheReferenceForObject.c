/*
 * XREFs of PiDmRemoveCacheReferenceForObject
 * Callers:
 *     IopProcessSetInterfaceState
 *     IopRegisterDeviceInterface
 *     PiDmListInitEnumCallback
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlFreeInstallerClassChangeInfo
 *     PiPnpRtlObjectEventWorker
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PiDmGetObjectManagerForObjectType
 *     PiDmLookupObject
 *     PiDmObjectRelease
 *     RtlDeleteElementGenericTableAvl
 */

__int64 __fastcall PiDmRemoveCacheReferenceForObject(int a1, _WORD *a2)
{
  unsigned int v3; // edi
  void *ObjectManagerForObjectType; // rsi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v6; // rax
  char *Buffer; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  ObjectManagerForObjectType = PiDmGetObjectManagerForObjectType(a1);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite((PERESOURCE)ObjectManagerForObjectType, 1u);
  v6 = PiDmLookupObject((__int64)ObjectManagerForObjectType, a2);
  Buffer = (char *)v6;
  if ( v6 )
  {
    --*(_DWORD *)(v6 + 12);
    if ( !*((_DWORD *)Buffer + 3) )
    {
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)ObjectManagerForObjectType + 1, &Buffer);
      PiDmObjectRelease(Buffer);
    }
  }
  else
  {
    v3 = -1073741772;
  }
  ExReleaseResourceLite((PERESOURCE)ObjectManagerForObjectType);
  KeLeaveCriticalRegion();
  return v3;
}
