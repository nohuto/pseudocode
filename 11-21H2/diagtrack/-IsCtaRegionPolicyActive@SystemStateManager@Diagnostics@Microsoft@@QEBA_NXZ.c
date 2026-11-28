/*
 * XREFs of ?IsCtaRegionPolicyActive@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180117BF8
 * Callers:
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180117B3C (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ?ApplyCtaRegionTimerSettings@AsimovUploadQueue@Diagnostics@Microsoft@@CAXAEAUConfig@ConditionalTimer@23@@Z @ 0x18018FD0C (-ApplyCtaRegionTimerSettings@AsimovUploadQueue@Diagnostics@Microsoft@@CAXAEAUConfig@ConditionalT.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800B1C10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

char __fastcall Microsoft::Diagnostics::SystemStateManager::IsCtaRegionPolicyActive(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  struct _Mtx_internal_imp_t *v1; // rdi
  _QWORD *v3; // rcx
  char v4; // bl

  v1 = (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 840);
  std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 840));
  v3 = (_QWORD *)((char *)this + 920);
  if ( *((_QWORD *)this + 118) >= 8uLL )
    v3 = (_QWORD *)*v3;
  v4 = std::_Traits_equal<std::char_traits<wchar_t>>(
         (__int64)v3,
         *((_QWORD *)this + 117),
         Microsoft::Diagnostics::SystemStateManager::k_ctaRegionPolicyCode,
         2LL);
  _Mtx_unlock(v1);
  return v4;
}
