/*
 * XREFs of ?OnViewDestroyed@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802378E0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180041EB8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ @ 0x1800ADC50 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ.c)
 *     ?MoveNotesOutOfPenWorkpaceIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180235F9C (-MoveNotesOutOfPenWorkpaceIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?UnhookMouseAndKeyboard@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18023A8C4 (-UnhookMouseAndKeyboard@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnViewDestroyed(
        CPenWorkspaceExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _DWORD *v3; // rcx
  CPenWorkspaceExperienceManager *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  _BYTE v8[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v3,
      (unsigned __int8 *)dword_1804AFE9E,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  CPenWorkspaceExperienceManager::MoveNotesOutOfPenWorkpaceIfNeeded((CPenWorkspaceExperienceManager *)((char *)this - 104));
  *((_BYTE *)this + 496) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_51575997>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_51575997>::GetImpl'::`2'::impl) )
    return 0LL;
  v5 = CPenWorkspaceExperienceManager::UnhookMouseAndKeyboard(v4);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x457,
    (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
