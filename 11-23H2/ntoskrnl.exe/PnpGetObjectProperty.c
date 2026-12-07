/*
 * XREFs of PnpGetObjectProperty
 * Callers:
 *     IoGetDeviceDirectory
 *     IopGetDeviceInterfaces
 *     PiDevCfgResolveVariableDeviceProperty
 *     PiDmGetReferencedObjectFromProperty
 *     PiDmObjectProcessPropertyChange
 *     PiDmObjectUpdateCachedObjectProperty
 *     PiPnpRtlApplyMandatoryDeviceInterfaceFilters
 *     PiPnpRtlGatherInterfaceDeleteInfo
 *     PiPnpRtlIsDeviceEnumerableForUser
 *     PiUEventCacheObjectProperties
 *     PnpInitializeInheritedRestrictedSd
 * Callees:
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall PnpGetObjectProperty(
        ULONG Tag,
        SIZE_T NumberOfBytes,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        const wchar_t *a6,
        __int64 a7,
        int *a8,
        PVOID *a9,
        _DWORD *a10,
        int a11)
{
  PVOID *v11; // rdi
  SIZE_T v12; // rbp
  int v13; // r12d
  int *v15; // r13
  PVOID Pool2; // rax
  int ObjectProperty; // eax
  unsigned int v20; // ebx
  ULONG v22; // eax
  ULONG v23; // [rsp+98h] [rbp+10h] BYREF

  v11 = a9;
  LODWORD(v12) = 0;
  v13 = a11;
  v15 = a8;
  v23 = NumberOfBytes;
  *a9 = 0LL;
  while ( 1 )
  {
    if ( (unsigned int)NumberOfBytes > (unsigned int)v12 )
    {
      v12 = (unsigned int)NumberOfBytes;
      if ( *v11 )
      {
        ExFreePoolWithTag(*v11, Tag);
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v12, Tag);
      *v11 = Pool2;
      if ( !Pool2 )
      {
        v20 = -1073741670;
LABEL_8:
        if ( *v11 )
        {
          ExFreePoolWithTag(*v11, Tag);
          *v11 = 0LL;
        }
        return v20;
      }
    }
    v23 = 0;
    ObjectProperty = PnpGetObjectProperty(
                       *(__int64 *)&PiPnpRtlCtx,
                       a3,
                       a4,
                       a5,
                       a6,
                       a7,
                       v15,
                       (__int64 *)*v11,
                       v12,
                       &v23,
                       v13);
    v20 = ObjectProperty;
    if ( ObjectProperty != -1073741789 )
    {
      break;
    }
    LODWORD(NumberOfBytes) = v23;
  }
  if ( ObjectProperty < 0 )
  {
    goto LABEL_8;
  }
  v22 = v23;
  if ( a10 )
  {
    *a10 = v23;
  }
  if ( !v22 )
  {
    goto LABEL_8;
  }
  return v20;
}
