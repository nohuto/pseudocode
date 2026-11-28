/*
 * XREFs of ?SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z @ 0x180215B20
 * Callers:
 *     ?ObservedMouseButtonDown@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x180215000 (-ObservedMouseButtonDown@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUT.c)
 *     ?ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x1802150D0 (-ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTO.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x1802152E0 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x180006E8C (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x1800454A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180216748 (-_Show@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180216960 (-_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::SetPinned(CMiracastBannerExperienceManager *this, char a2)
{
  _DWORD *v4; // rcx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rdx
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF

  v4 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v4 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v4,
      (unsigned __int8 *)dword_1804A9E4F,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  *((_BYTE *)this + 233) = a2;
  if ( a2 )
  {
    CMiracastBannerExperienceManager::_StopUnpinnedDismissTimer(this);
    if ( *((_BYTE *)this + 234) )
      CMiracastBannerExperienceManager::_Show(this);
  }
  else
  {
    SetFocus(0LL);
    CSingleViewShellExperience::Hide((__int64)this + 368, v5);
    *((_BYTE *)this + 234) = 1;
  }
  return 0LL;
}
