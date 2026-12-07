/*
 * XREFs of PbmReportHostedAppStateChange_2
 * Callers:
 *     <none>
 * Callees:
 *     ?OnHostedAppStateChanged@PickerHostContextManager@@YAJPEBG_KKW4HOSTED_APP_CHANGED@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall PbmReportHostedAppStateChange_2(
        int a1,
        const unsigned __int16 *a2,
        CHostedAppInteractivity *a3,
        int a4,
        PickerHostContextManager **a5)
{
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = PickerHostContextManager::OnHostedAppStateChanged(a2, a3, a1, a4, a5);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    126LL,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\playbackmanagerrpc.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
