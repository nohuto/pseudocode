/*
 * XREFs of ?UnregisterForHotKeyHandling@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x1800B5808
 * Callers:
 *     ?_UnregisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x1802169EC (-_UnregisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1801492D4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Provider@SingleViewExperienceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180210624 (-Provider@SingleViewExperienceLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::UnregisterForHotKeyHandling(
        CMiracastBannerExperienceManager *this)
{
  const struct _tlgProvider_t *v2; // rax
  int v3; // r9d
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = SingleViewExperienceLogging::Provider();
  if ( *(_DWORD *)v2 > 5u )
  {
    v5 = *((_DWORD *)this + 148);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (_DWORD)v2,
      (unsigned int)&unk_1804A9AB8,
      0,
      v3,
      (__int64)&v5);
  }
  if ( *((_DWORD *)this + 148) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 73) + 64LL))(*((_QWORD *)this + 73));
    *((_DWORD *)this + 148) = 0;
  }
  return 0LL;
}
