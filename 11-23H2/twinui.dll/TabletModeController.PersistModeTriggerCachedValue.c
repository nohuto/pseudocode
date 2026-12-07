/*
 * XREFs of ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z
 * Callees:
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TabletModeController::PersistModeTriggerCachedValue(HKEY *this)
{
  int v2; // ebx
  __int64 v3; // rdx
  HKEY v5; // rcx
  LSTATUS v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Data; // [rsp+40h] [rbp+8h] BYREF

  if ( !this[94] )
  {
    v2 = TabletModeController::InitializeModeTriggerCachedValue((TabletModeController *)this);
    if ( v2 < 0 )
    {
      v3 = 972LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v3,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v2);
      return (unsigned int)v2;
    }
  }
  v5 = this[94];
  Data = *((_DWORD *)this + 186);
  v6 = RegSetValueExW(v5, L"ModeTriggerCachedValue", 0, 4u, (const BYTE *)&Data, 4u);
  v2 = v6;
  if ( v6 > 0 )
  {
    v2 = (unsigned __int16)v6 | 0x80070000;
  }
  if ( v2 < 0 )
  {
    v3 = 979LL;
    goto LABEL_4;
  }
  return 0LL;
}
