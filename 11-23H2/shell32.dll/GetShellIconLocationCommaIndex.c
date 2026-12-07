/*
 * XREFs of ?GetShellIconLocationCommaIndex@@YAJW4SHSTOCKICONID@@PEAGI@Z
 * Callers:
 *     ?_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z
 *     ?_GetString@CUICommandObject@@AEAAJPEBGKPEAPEAGKHW4SHSTOCKICONID@@@Z
 * Callees:
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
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
