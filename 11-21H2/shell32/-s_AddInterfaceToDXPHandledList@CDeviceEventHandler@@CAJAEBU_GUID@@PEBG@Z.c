/*
 * XREFs of ?s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z @ 0x18030EB5C
 * Callers:
 *     ?s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CAHAEBU_GUID@@PEBG@Z @ 0x18030EEC0 (-s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CAHAEBU_GUID@@PEBG@Z.c)
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x18030F10C (-s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$_InternalSetAtIndex@AEBUDISPLAY_OBJECT_CONTAINER_DATA@@@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QEAAX_KAEBUDISPLAY_OBJECT_CONTAINER_DATA@@@Z @ 0x180306C3C (--$_InternalSetAtIndex@AEBUDISPLAY_OBJECT_CONTAINER_DATA@@@-$CTSimpleArray@UDISPLAY_OBJECT_CONTA.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QEAAJ_K0@Z @ 0x18030B180 (-_EnsureCapacity@-$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 */

__int64 __fastcall CDeviceEventHandler::s_AddInterfaceToDXPHandledList(const struct _GUID *a1, char *a2)
{
  __int64 v2; // rcx
  int v3; // r9d
  __int64 v4; // rdx
  __int128 v6; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v7[264]; // [rsp+30h] [rbp-228h] BYREF

  v6 = (__int128)*a1;
  v3 = StringCchCopyW((char *)v7, 260LL, a2);
  if ( v3 >= 0 )
  {
    v4 = (__int64)*(&CDeviceEventHandler::s_saDOCD + 1);
    if ( *(&CDeviceEventHandler::s_saDOCD + 1) != *((void **)&xmmword_180758878 + 1) )
    {
LABEL_5:
      *(&CDeviceEventHandler::s_saDOCD + 1) = (void *)(v4 + 1);
      CTSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CTPolicyCoTaskMem<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardMergeHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::_InternalSetAtIndex<DISPLAY_OBJECT_CONTAINER_DATA const &>(
        v2,
        v4,
        &v6);
      return (unsigned int)v3;
    }
    v3 = CTSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CTPolicyCoTaskMem<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardMergeHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::_EnsureCapacity(
           v2,
           (unsigned __int64)*(&CDeviceEventHandler::s_saDOCD + 1) + 1);
    if ( v3 >= 0 )
    {
      v4 = (__int64)*(&CDeviceEventHandler::s_saDOCD + 1);
      goto LABEL_5;
    }
  }
  return (unsigned int)v3;
}
