/*
 * XREFs of _lambda_053d9619be673c5bb5f0881f47add00b_::operator() @ 0x14003FF3C
 * Callers:
 *     _lambda_053d9619be673c5bb5f0881f47add00b_::_lambda_invoker_cdecl_ @ 0x14003FF30 (_lambda_053d9619be673c5bb5f0881f47add00b_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UmfdHostDeadlock@@@details@wil@@QEAA_NXZ @ 0x140040210 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UmfdHostDeadlock@@@deta.c)
 */

__int64 lambda_053d9619be673c5bb5f0881f47add00b_::operator()()
{
  int (*ProcAddress)(HDC, unsigned __int16 *, int, int, const char *, int, char *); // rax
  HMODULE phModule; // [rsp+48h] [rbp+20h] BYREF

  phModule = 0LL;
  if ( !GetModuleHandleExW(1u, L"gdi32.dll", &phModule) )
    return 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UmfdHostDeadlock>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UmfdHostDeadlock>::GetImpl'::`2'::impl) )
  {
    g_pfnGdiFlush = (int (*)(void))GetProcAddress(phModule, "GdiFlush");
    ProcAddress = (int (*)(HDC, unsigned __int16 *, int, int, const char *, int, char *))GetProcAddress(
                                                                                           phModule,
                                                                                           "NamedEscape");
    g_pfnNamedEscape = ProcAddress;
    if ( !g_pfnGdiFlush )
      return 0LL;
  }
  else
  {
    ProcAddress = (int (*)(HDC, unsigned __int16 *, int, int, const char *, int, char *))GetProcAddress(
                                                                                           phModule,
                                                                                           "NamedEscape");
    g_pfnNamedEscape = ProcAddress;
  }
  if ( !ProcAddress )
    return 0LL;
  InitializeCriticalSection(&g_csNamedEscape);
  return 1LL;
}
