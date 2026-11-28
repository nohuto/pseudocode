/*
 * XREFs of ?pGetGlobalLock@@YAPEAU_RTL_CRITICAL_SECTION@@XZ @ 0x180290FFC
 * Callers:
 *     ?GetPITRInterface@PITR@@YAJPEBGPEAPEAUIPITRBase@1@@Z @ 0x180290660 (-GetPITRInterface@PITR@@YAJPEBGPEAPEAUIPITRBase@1@@Z.c)
 *     ?GetSettingsInterface@PITR@@YAJPEAUIPITRBase@1@PEAPEAUIPITRSettings@1@@Z @ 0x180290B9C (-GetSettingsInterface@PITR@@YAJPEAUIPITRBase@1@PEAPEAUIPITRSettings@1@@Z.c)
 * Callees:
 *     atexit @ 0x18005E12C (atexit.c)
 *     _Init_thread_footer @ 0x180061348 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800613B0 (_Init_thread_header.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PITR_GlobalLockFix@@@details@wil@@QEAA_NXZ @ 0x180290F38 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PITR_GlobalLockFix@@@de.c)
 */

struct _RTL_CRITICAL_SECTION *pGetGlobalLock(void)
{
  if ( dword_18040F080 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18040F080);
    if ( dword_18040F080 == -1 )
    {
      InitializeCriticalSection(&stru_18040F058);
      atexit(pGetGlobalLock_::_2_::_dynamic_atexit_destructor_for__g_GlobalLock__);
      Init_thread_footer(&dword_18040F080);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PITR_GlobalLockFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PITR_GlobalLockFix>::GetImpl'::`2'::impl) )
    return &stru_18040F058;
  if ( !_InterlockedCompareExchange(&dword_18040DD18, 1, 0) )
    InitializeCriticalSection(&stru_18040F088);
  return &stru_18040F088;
}
