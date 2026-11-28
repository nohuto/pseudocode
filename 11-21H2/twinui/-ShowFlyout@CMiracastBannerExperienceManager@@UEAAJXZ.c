/*
 * XREFs of ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180215BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x1800454A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?_CalculatePopupRect@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x180215CC0 (-_CalculatePopupRect@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     ?_RegisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x180216288 (-_RegisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180216748 (-_Show@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180216B04 (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::ShowFlyout(CMiracastBannerExperienceManager *this)
{
  _DWORD *v2; // rcx
  int v3; // edi
  __int64 v4; // rdx
  _BYTE v6[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804A9F4C,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  v3 = CMiracastBannerExperienceManager::_RegisterForServices(this);
  if ( v3 < 0 )
  {
    v4 = 334LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = CMiracastBannerExperienceManager::_CalculatePopupRect(this);
  if ( v3 < 0 )
  {
    v4 = 336LL;
    goto LABEL_5;
  }
  CMiracastBannerExperienceManager::_UpdateViewPosition(this);
  *((_BYTE *)this + 232) = 1;
  CMiracastBannerExperienceManager::_Show(this);
  return 0LL;
}
