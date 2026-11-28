/*
 * XREFs of sub_18001D5E8 @ 0x18001D5E8
 * Callers:
 *     sub_180009410 @ 0x180009410 (sub_180009410.c)
 *     sub_180014E20 @ 0x180014E20 (sub_180014E20.c)
 *     sub_180014E30 @ 0x180014E30 (sub_180014E30.c)
 *     sub_180014EE8 @ 0x180014EE8 (sub_180014EE8.c)
 *     sub_1800175F4 @ 0x1800175F4 (sub_1800175F4.c)
 *     sub_180017FA8 @ 0x180017FA8 (sub_180017FA8.c)
 *     ClosePackageInfo @ 0x18001B190 (ClosePackageInfo.c)
 *     sub_18001B1C4 @ 0x18001B1C4 (sub_18001B1C4.c)
 *     OpenPackageInfoByFullNameForUser @ 0x18001B590 (OpenPackageInfoByFullNameForUser.c)
 *     sub_18001B5F8 @ 0x18001B5F8 (sub_18001B5F8.c)
 *     sub_18001C558 @ 0x18001C558 (sub_18001C558.c)
 *     sub_18001D594 @ 0x18001D594 (sub_18001D594.c)
 *     sub_18001DAF4 @ 0x18001DAF4 (sub_18001DAF4.c)
 *     sub_18001E6D8 @ 0x18001E6D8 (sub_18001E6D8.c)
 *     sub_180021770 @ 0x180021770 (sub_180021770.c)
 *     sub_18006E480 @ 0x18006E480 (sub_18006E480.c)
 *     sub_18006E648 @ 0x18006E648 (sub_18006E648.c)
 *     sub_1800FD3E4 @ 0x1800FD3E4 (sub_1800FD3E4.c)
 *     OpenPackageInfoByFullNameForMachine @ 0x180157DC0 (OpenPackageInfoByFullNameForMachine.c)
 *     sub_180162218 @ 0x180162218 (sub_180162218.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_18001D5E8(void *a1)
{
  BOOLEAN result; // al

  if ( a1 )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  return result;
}
