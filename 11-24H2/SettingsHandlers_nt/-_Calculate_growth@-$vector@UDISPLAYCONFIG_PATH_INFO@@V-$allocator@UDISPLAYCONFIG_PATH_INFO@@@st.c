/*
 * XREFs of ?_Calculate_growth@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEBA_K_K@Z @ 0x1800CCD0C
 * Callers:
 *     ??$_Emplace_reallocate@AEBUDISPLAYCONFIG_PATH_INFO@@@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@QEAU2@AEBU2@@Z @ 0x1800C4170 (--$_Emplace_reallocate@AEBUDISPLAYCONFIG_PATH_INFO@@@-$vector@UDISPLAYCONFIG_PATH_INFO@@V-$alloc.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800C4924 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UDISPLAYCONFIG_PATH_INFO@@V-$allocator@UDI.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<DISPLAYCONFIG_PATH_INFO>::_Calculate_growth(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v3; // r9

  result = 0x38E38E38E38E38ELL;
  v3 = (0x8E38E38E38E38E39uLL * ((__int64)(a1[2] - *a1) >> 3)) >> 1;
  if ( 0x8E38E38E38E38E39uLL * ((__int64)(a1[2] - *a1) >> 3) <= 0x38E38E38E38E38ELL - v3 )
  {
    result = v3 - 0x71C71C71C71C71C7LL * ((__int64)(a1[2] - *a1) >> 3);
    if ( result < a2 )
      return a2;
  }
  return result;
}
