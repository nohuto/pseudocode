/*
 * XREFs of ?OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x18016ED70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z @ 0x180167364 (-DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z.c)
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
    return CActivationErrorPopup::DoCommand(this, v5, 0LL);
  return result;
}
