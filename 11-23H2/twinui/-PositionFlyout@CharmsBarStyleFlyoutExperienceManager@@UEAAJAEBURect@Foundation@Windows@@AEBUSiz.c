/*
 * XREFs of ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x18024DE90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_9ae9aefcb72319d6a1624c697043dc8c___::_ScopeExitFn__lambda_9ae9aefcb72319d6a1624c697043dc8c___ @ 0x18024BB34 (wil--details--ScopeExitFn__lambda_9ae9aefcb72319d6a1624c697043dc8c___--_ScopeExitFn__lambda_9ae9.c)
 *     _lambda_9ae9aefcb72319d6a1624c697043dc8c_::operator() @ 0x18024BDA8 (_lambda_9ae9aefcb72319d6a1624c697043dc8c_--operator().c)
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x18024DE10 (-PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x1802565E4 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::PositionFlyout(
        CharmsBarStyleFlyoutExperienceManager *this,
        const struct Windows::Foundation::Rect *a2,
        const struct Windows::Foundation::Size *a3)
{
  char v6; // di
  SingleViewLightDismissHelper *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  int v11[4]; // [rsp+20h] [rbp-28h] BYREF
  char v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 0;
  if ( (*((_BYTE *)this + 280) & 0x10) != 0 )
  {
    v7 = (CharmsBarStyleFlyoutExperienceManager *)((char *)this + 288);
    if ( *(_QWORD *)v7 )
    {
      if ( *((_DWORD *)v7 + 2) )
      {
        v6 = 1;
        SingleViewLightDismissHelper::UnregisterWithLightDismiss(v7);
      }
    }
  }
  *(_QWORD *)v11 = this;
  LOBYTE(v11[2]) = v6;
  v12 = 1;
  v8 = CBaseTrayFlyoutExperienceManager::PositionFlyout(this, a2, a3);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v12 = 0;
    lambda_9ae9aefcb72319d6a1624c697043dc8c_::operator()(v11);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x429,
      (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v8);
    wil::details::ScopeExitFn__lambda_9ae9aefcb72319d6a1624c697043dc8c___::_ScopeExitFn__lambda_9ae9aefcb72319d6a1624c697043dc8c___((__int64)v11);
    return v9;
  }
}
