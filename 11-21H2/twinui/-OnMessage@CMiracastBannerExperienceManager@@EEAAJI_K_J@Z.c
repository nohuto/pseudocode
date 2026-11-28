/*
 * XREFs of ?OnMessage@CMiracastBannerExperienceManager@@EEAAJI_K_J@Z @ 0x1800B5550
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1801492D4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Provider@SingleViewExperienceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180210624 (-Provider@SingleViewExperienceLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?BringToForeground@CSingleViewShellExperience@@QEAAJXZ @ 0x18023B4E8 (-BringToForeground@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::OnMessage(CMiracastBannerExperienceManager *this, int a2, int a3)
{
  const struct _tlgProvider_t *v6; // rax
  int v7; // r9d
  int v9; // [rsp+50h] [rbp+18h] BYREF

  v6 = SingleViewExperienceLogging::Provider();
  if ( *(_DWORD *)v6 > 5u )
  {
    v9 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (_DWORD)v6,
      (unsigned int)&unk_1804A9C05,
      0,
      v7,
      (__int64)&v9);
  }
  if ( a3 == 108 && *((_DWORD *)this + 90) == 2 )
    CSingleViewShellExperience::BringToForeground((CMiracastBannerExperienceManager *)((char *)this + 320));
  return 0LL;
}
