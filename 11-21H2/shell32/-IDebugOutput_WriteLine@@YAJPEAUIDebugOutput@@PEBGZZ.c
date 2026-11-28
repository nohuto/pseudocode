/*
 * XREFs of ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ @ 0x180229B5C
 * Callers:
 *     ??1CDumpObject@@QEAA@XZ @ 0x180220648 (--1CDumpObject@@QEAA@XZ.c)
 *     ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z @ 0x18022A128 (-Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z.c)
 *     ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x18040B920 (-DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x1800B0868 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT IDebugOutput_WriteLine(struct IDebugOutput *a1, size_t *a2, ...)
{
  HRESULT result; // eax
  unsigned __int16 v4[264]; // [rsp+20h] [rbp-228h] BYREF
  va_list va; // [rsp+260h] [rbp+18h] BYREF

  va_start(va, a2);
  result = StringCchVPrintfW(v4, 0x104uLL, a2, va);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(struct IDebugOutput *, unsigned __int16 *))(*(_QWORD *)a1 + 24LL))(a1, v4);
  return result;
}
