/*
 * XREFs of _lambda_9ae9aefcb72319d6a1624c697043dc8c_::operator()
 * Callers:
 *     ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z
 *     wil::details::ScopeExitFn__lambda_9ae9aefcb72319d6a1624c697043dc8c___::_ScopeExitFn__lambda_9ae9aefcb72319d6a1624c697043dc8c___
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

void __fastcall lambda_9ae9aefcb72319d6a1624c697043dc8c_::operator()(_BYTE *a1)
{
  __int64 v1; // r10
  unsigned int v2; // edx
  int (__fastcall ***v3)(ExperienceManagerUtils *, GUID *, __int64 *); // r9
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)a1;
  v2 = *(_DWORD *)(*(_QWORD *)a1 + 280LL);
  if ( (v2 & 0x10) != 0 )
  {
    v3 = *(int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))(v1 + 96);
    if ( v3 )
    {
      if ( a1[8] )
      {
        v4 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
               (SingleViewLightDismissHelper *)(v1 + 288),
               v2,
               (v1 + 8) & -(__int64)(v1 != 0),
               v3);
        if ( v4 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1062LL,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
            (const char *)(unsigned int)v4);
        }
      }
    }
  }
}
