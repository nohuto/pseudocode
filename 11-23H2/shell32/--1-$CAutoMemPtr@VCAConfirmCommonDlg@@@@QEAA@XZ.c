/*
 * XREFs of ??1?$CAutoMemPtr@VCAConfirmCommonDlg@@@@QEAA@XZ @ 0x1804AB5B4
 * Callers:
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$9 @ 0x1804ABD63 (_CTransferConfirmationProxy--Confirm_--_1_--dtor$9.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoMemPtr<CAConfirmCommonDlg>::~CAutoMemPtr<CAConfirmCommonDlg>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // r8
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
