/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QEAAJ_K0@Z @ 0x18035E20C
 * Callers:
 *     ?s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z @ 0x180361C6C (-s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180088030 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CTPolicyCoTaskMem<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardMergeHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  int v2; // ecx
  unsigned __int64 v3; // rbx
  void *v5[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v2 = 0;
    if ( a2 > *((_QWORD *)&xmmword_180827D98 + 1) )
    {
      if ( !is_mul_ok(*((unsigned __int64 *)&xmmword_180827D98 + 1), 2uLL) )
        return (unsigned int)-2147024362;
      v3 = *((_QWORD *)&xmmword_180827D98 + 1) + 4096LL;
      if ( *((_QWORD *)&xmmword_180827D98 + 1) <= 0x1000uLL )
        v3 = 2LL * *((_QWORD *)&xmmword_180827D98 + 1);
      if ( a2 > v3 )
      {
        v3 = a2;
      }
      else if ( v3 > 0xFFFFFFFE )
      {
        v3 = 4294967294LL;
      }
      v5[0] = 0LL;
      if ( is_mul_ok(v3, 0x218uLL) )
      {
        v2 = CTCoAllocPolicy::Realloc(
               v5,
               (v3 * (unsigned __int128)0x218uLL) >> 64,
               CDeviceEventHandler::s_saDOCD,
               536 * v3,
               v5);
        if ( v2 >= 0 )
        {
          CDeviceEventHandler::s_saDOCD = v5[0];
          *((_QWORD *)&xmmword_180827D98 + 1) = v3;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v2;
}
