/*
 * XREFs of ?IsCtaRegionPolicyActive@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800F37E8
 * Callers:
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800F372C (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ?ApplyCtaRegionTimerSettings@AsimovUploadQueue@Diagnostics@Microsoft@@CAXAEAUConfig@ConditionalTimer@23@@Z @ 0x180181E3C (-ApplyCtaRegionTimerSettings@AsimovUploadQueue@Diagnostics@Microsoft@@CAXAEAUConfig@ConditionalT.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

char __fastcall Microsoft::Diagnostics::SystemStateManager::IsCtaRegionPolicyActive(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  struct _Mtx_internal_imp_t *v1; // rdi
  char *v3; // rcx
  char v4; // bl

  v1 = (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 1080);
  std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 1080));
  v3 = (char *)this + 1160;
  if ( *((_QWORD *)this + 148) >= 8uLL )
    v3 = (char *)*((_QWORD *)this + 145);
  v4 = std::_Traits_equal<std::char_traits<wchar_t>>(
         (__int64)v3,
         *((_QWORD *)this + 147),
         Microsoft::Diagnostics::SystemStateManager::k_ctaRegionPolicyCode,
         2LL);
  _Mtx_unlock(v1);
  return v4;
}
