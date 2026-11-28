/*
 * XREFs of ?_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180216960
 * Callers:
 *     ??1CMiracastBannerExperienceManager@@EEAA@XZ @ 0x18021443C (--1CMiracastBannerExperienceManager@@EEAA@XZ.c)
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x1802151D0 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x1802152E0 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 *     ?OnViewDestroyed@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180215660 (-OnViewDestroyed@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z @ 0x180215B20 (-SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z.c)
 *     ?s_PinnedTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180216CD0 (-s_PinnedTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 * Callees:
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x1800454A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

void __fastcall CMiracastBannerExperienceManager::_StopUnpinnedDismissTimer(CMiracastBannerExperienceManager *this)
{
  _DWORD *v2; // rcx
  _TP_TIMER *v3; // rcx
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804A9C45,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  v3 = (_TP_TIMER *)*((_QWORD *)this + 28);
  if ( v3 )
    SetThreadpoolTimer(v3, 0LL, 0, 0);
}
