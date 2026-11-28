/*
 * XREFs of ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18026A084
 * Callers:
 *     ?_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z @ 0x18026C620 (-_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z.c)
 *     ?DebugStringPopupHwnd@@YAPEBDAEAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180379F68 (-DebugStringPopupHwnd@@YAPEBDAEAV-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x18037A8EC (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 *     ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z @ 0x1803919DC (-RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 StringCchPrintfA(char *a1, __int64 a2, const char *a3, ...)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rdi
  int v6; // eax
  va_list ArgList; // [rsp+58h] [rbp+20h] BYREF

  va_start(ArgList, a3);
  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    v5 = a2 - 1;
    v4 = 0;
    v6 = _vsnprintf(a1, a2 - 1, a3, ArgList);
    if ( v6 < 0 || v6 > v5 )
    {
      a1[v5] = 0;
      return (unsigned int)-2147024774;
    }
    else if ( v6 == v5 )
    {
      a1[v5] = 0;
    }
  }
  else
  {
    v4 = -2147024809;
    if ( a2 )
      *a1 = 0;
  }
  return v4;
}
