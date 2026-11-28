/*
 * XREFs of ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x180236B00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_5b0075e8c7bc9be539397c52fa14b7d1___::_ScopeExitFn__lambda_5b0075e8c7bc9be539397c52fa14b7d1___ @ 0x1800B599C (wil--details--ScopeExitFn__lambda_5b0075e8c7bc9be539397c52fa14b7d1___--_ScopeExitFn__lambda_5b00.c)
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x180236A80 (-PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x18023FADC (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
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
    v9 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x423,
      (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v8);
  wil::details::ScopeExitFn__lambda_5b0075e8c7bc9be539397c52fa14b7d1___::_ScopeExitFn__lambda_5b0075e8c7bc9be539397c52fa14b7d1___((__int64)v11);
  return v9;
}
