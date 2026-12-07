/*
 * XREFs of ?s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z
 * Callers:
 *     ?s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CAHAEBU_GUID@@PEBG@Z
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z
 * Callees:
 *     ??$_InternalSetAtIndex@AEBUDISPLAY_OBJECT_CONTAINER_DATA@@@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QEAAX_KAEBUDISPLAY_OBJECT_CONTAINER_DATA@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QEAAJ_K0@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDeviceEventHandler::s_AddInterfaceToDXPHandledList(const struct _GUID *a1, char *a2)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  int v4; // r9d
  __int64 v5; // rdx
  __int128 v7; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-228h] BYREF

  v7 = (__int128)*a1;
  v4 = StringCchCopyW((char *)v8, 260LL, a2);
  if ( v4 >= 0 )
  {
    v5 = (__int64)*(&CDeviceEventHandler::s_saDOCD + 1);
    if ( *(&CDeviceEventHandler::s_saDOCD + 1) != *((void **)&xmmword_180827D98 + 1) )
    {
LABEL_5:
      *(&CDeviceEventHandler::s_saDOCD + 1) = (void *)(v5 + 1);
      CTSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CTPolicyCoTaskMem<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardMergeHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::_InternalSetAtIndex<DISPLAY_OBJECT_CONTAINER_DATA const &>(
        v2,
        v5,
        &v7);
      return (unsigned int)v4;
    }
    v4 = CTSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CTPolicyCoTaskMem<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardMergeHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::_EnsureCapacity(
           v2,
           (unsigned __int64)*(&CDeviceEventHandler::s_saDOCD + 1) + 1,
           v3,
           0LL);
    if ( v4 >= 0 )
    {
      v5 = (__int64)*(&CDeviceEventHandler::s_saDOCD + 1);
      goto LABEL_5;
    }
  }
  return (unsigned int)v4;
}
