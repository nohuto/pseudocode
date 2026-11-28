/*
 * XREFs of ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1802C28F4
 * Callers:
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1800BCE6C (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ??$ZeroStateDataIfSizeInconsistent@K@details@wil@@YAXPEAKKK@Z @ 0x18010E7E4 (--$ZeroStateDataIfSizeInconsistent@K@details@wil@@YAXPEAKKK@Z.c)
 *     ??$ZeroStateDataIfSizeInconsistent@W4SKYDRIVE_NETWORK_STATES@@@details@wil@@YAXPEAW4SKYDRIVE_NETWORK_STATES@@KK@Z @ 0x18011EC08 (--$ZeroStateDataIfSizeInconsistent@W4SKYDRIVE_NETWORK_STATES@@@details@wil@@YAXPEAW4SKYDRIVE_NET.c)
 *     ??$ZeroStateDataIfSizeInconsistent@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YAXPEAUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@KK@Z @ 0x18011ECF8 (--$ZeroStateDataIfSizeInconsistent@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@.c)
 *     ?AreRecommendationsEnabledForCurrentEdition@HomeFolderSettings@@SA_NXZ @ 0x18013D3B8 (-AreRecommendationsEnabledForCurrentEdition@HomeFolderSettings@@SA_NXZ.c)
 *     ?_GetFileStat@CMemoryCachedImage@@IEBAJPEAUIStream@@_NPEAUtagSTATSTG@@@Z @ 0x180156360 (-_GetFileStat@CMemoryCachedImage@@IEBAJPEAUIStream@@_NPEAUtagSTATSTG@@@Z.c)
 *     ??$ZeroStateDataIfSizeInconsistent@W4OOBEMonitorEvent@@@details@wil@@YAXPEAW4OOBEMonitorEvent@@KK@Z @ 0x18015F638 (--$ZeroStateDataIfSizeInconsistent@W4OOBEMonitorEvent@@@details@wil@@YAXPEAW4OOBEMonitorEvent@@K.c)
 *     ??$ZeroStateDataIfSizeInconsistent@_N@details@wil@@YAXPEA_NKK@Z @ 0x1801644C4 (--$ZeroStateDataIfSizeInconsistent@_N@details@wil@@YAXPEA_NKK@Z.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x18033AB2C (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ??$InternalCallback@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@QEAAXPEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@K@Z @ 0x180417B4C (--$InternalCallback@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@-$wnf_subscription_state@UPI.c)
 *     ?FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@_N@Z @ 0x18057AAD8 (-FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@_.c)
 * Callees:
 *     ??$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z @ 0x1802C23CC (--$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-38h]
  wil::details *v9; // [rsp+30h] [rbp-28h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v6 = (unsigned int)a4;
  LODWORD(v9) = (_DWORD)a4;
  wil::details::ReportFailure_HrMsg<2>((int)this, (int)a2, a3, (__int64)a4, v8, retaddr, v9);
  return v6;
}
