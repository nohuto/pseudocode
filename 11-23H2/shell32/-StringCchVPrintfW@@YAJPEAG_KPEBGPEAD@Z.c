/*
 * XREFs of ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x1800B5F44
 * Callers:
 *     ??$_InitializeHelper@V_lambda_fe718337787c493ce2d833414db25eba_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_fe718337787c493ce2d833414db25eba_@@@Z @ 0x180049484 (--$_InitializeHelper@V_lambda_fe718337787c493ce2d833414db25eba_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800B5EB8 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ??$LogAppDefaultMessage@V_lambda_1e25fc1ebb5cf12d4879716ee8f900cd_@@@@YAJAEBV_lambda_1e25fc1ebb5cf12d4879716ee8f900cd_@@PEBGZZ @ 0x180118C40 (--$LogAppDefaultMessage@V_lambda_1e25fc1ebb5cf12d4879716ee8f900cd_@@@@YAJAEBV_lambda_1e25fc1ebb5.c)
 *     LogAppDefaultMessage__lambda_415cb12ead7aeb52c024b418900cf059___ @ 0x180164510 (LogAppDefaultMessage__lambda_415cb12ead7aeb52c024b418900cf059___.c)
 *     LogAppDefaultMessage__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a___ @ 0x1801645B4 (LogAppDefaultMessage__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a___.c)
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x18024F868 (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 *     WriteSetupErrorLogEntry @ 0x1802A7020 (WriteSetupErrorLogEntry.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x1802B21E0 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ??$LogAppDefaultMessage@V_lambda_3ceaab4452c4d57efa358368c2f4f41a_@@@@YAJAEBV_lambda_3ceaab4452c4d57efa358368c2f4f41a_@@PEBGZZ @ 0x180348440 (--$LogAppDefaultMessage@V_lambda_3ceaab4452c4d57efa358368c2f4f41a_@@@@YAJAEBV_lambda_3ceaab4452c.c)
 *     ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ @ 0x180357904 (-IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ.c)
 *     ??$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@Z @ 0x1804E3C3C (--$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x18064333C (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     LoadMUIFileV @ 0x1806573B8 (LoadMUIFileV.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1806A8200 (-DbgPrintfW@@YAXKPEBGZZ.c)
 * Callees:
 *     _vsnwprintf @ 0x1800F05E4 (_vsnwprintf.c)
 */

__int64 __fastcall StringCchVPrintfW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, va_list a4)
{
  unsigned __int64 v5; // rsi
  unsigned int v6; // edi
  int v7; // eax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    v6 = -2147024809;
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v5 = a2 - 1;
    v6 = 0;
    v7 = vsnwprintf(a1, a2 - 1, a3, a4);
    if ( v7 < 0 || v7 > v5 )
    {
      v6 = -2147024774;
    }
    else if ( v7 != v5 )
    {
      return v6;
    }
    a1[v5] = 0;
  }
  return v6;
}
