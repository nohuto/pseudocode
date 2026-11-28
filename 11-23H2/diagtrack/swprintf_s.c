/*
 * XREFs of swprintf_s @ 0x18016954C
 * Callers:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002D9E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002DB40 (-ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002EA2C (-Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18002F18C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18002F2E4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180040628 (--$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_vie.c)
 *     ??$AppendNumberString@_J@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_J@Z @ 0x1800F7200 (--$AppendNumberString@_J@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_vie.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x180163160 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z.c)
 *     ?ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x180264E1C (-ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@N@Z @ 0x180266368 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@N@Z.c)
 *     ??$AppendNumberString@F@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@F@Z @ 0x1803062EC (--$AppendNumberString@F@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_view.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@M@Z @ 0x180307088 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@M@Z.c)
 *     SiGetBootDeviceName @ 0x18033F210 (SiGetBootDeviceName.c)
 *     SiGetBiosSystemPartition @ 0x180340D7C (SiGetBiosSystemPartition.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x180167FA4 (__local_stdio_printf_options.c)
 *     __stdio_common_vswprintf_s @ 0x180169212 (__stdio_common_vswprintf_s.c)
 */

int swprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, ...)
{
  unsigned __int64 *v6; // rax
  int result; // eax
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = _local_stdio_printf_options();
  result = _stdio_common_vswprintf_s(*v6, Buffer, BufferCount, Format, 0LL, va);
  if ( result < 0 )
    return -1;
  return result;
}
