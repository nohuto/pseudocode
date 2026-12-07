/*
 * XREFs of ?_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z
 * Callers:
 *     ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z
 * Callees:
 *     ??$SafeRelease@UIPopupCommand@@@@YAXPEAPEAUIPopupCommand@@@Z
 *     ?_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAppCrusherPopup::_SetPopupCommands(CAppCrusherPopup *this, struct IPopupWindow *a2)
{
  int v3; // ebx
  struct IPopupCommand *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  v3 = CAppCrusherPopup::_CreateCommand(this, (__int64)a2, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64, struct IPopupCommand **))(*(_QWORD *)a2 + 64LL))(
           a2,
           1LL,
           &v5);
  }
  SafeRelease<IPopupCommand>((__int64 *)&v5);
  return (unsigned int)v3;
}
