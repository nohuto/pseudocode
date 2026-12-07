/*
 * XREFs of ?OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CActivationErrorPopup::OnCommand(
        CActivationErrorPopup *this,
        struct IPopupWindow *a2,
        struct IPopupCommand *a3)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  result = (*(__int64 (__fastcall **)(struct IPopupCommand *, unsigned int *))(*(_QWORD *)a3 + 32LL))(a3, &v5);
  if ( (int)result >= 0 )
  {
    return CActivationErrorPopup::DoCommand(this, v5, 0LL);
  }
  return result;
}
