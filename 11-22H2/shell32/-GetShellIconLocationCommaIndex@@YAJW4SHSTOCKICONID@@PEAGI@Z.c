/*
 * XREFs of ?GetShellIconLocationCommaIndex@@YAJW4SHSTOCKICONID@@PEAGI@Z @ 0x180317044
 * Callers:
 *     ?_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x1801A6562 (-_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z.c)
 *     ?_GetString@CUICommandObject@@AEAAJPEBGKPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x180312858 (-_GetString@CUICommandObject@@AEAAJPEBGKPEAPEAGKHW4SHSTOCKICONID@@@Z.c)
 * Callees:
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x1800956F8 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

__int64 __fastcall GetShellIconLocationCommaIndex(unsigned int a1, unsigned __int16 *a2)
{
  __int64 result; // rax
  int iIcon; // [rsp+20h] [rbp-248h]
  struct _SHSTOCKICONINFO v6; // [rsp+30h] [rbp-238h] BYREF

  memset_0(&v6, 0, sizeof(v6));
  result = GetShellIconLocation(a1, &v6);
  if ( (int)result >= 0 )
  {
    iIcon = v6.iIcon;
    return StringCchPrintfW(a2, 260LL, L"%s,%d", v6.szPath, iIcon);
  }
  return result;
}
