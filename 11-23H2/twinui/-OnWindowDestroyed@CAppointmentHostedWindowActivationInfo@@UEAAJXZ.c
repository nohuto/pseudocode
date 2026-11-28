/*
 * XREFs of ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x18018ED60
 * Callers:
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@WEI@EAAJXZ @ 0x1800DC9B0 (-OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@WEI@EAAJXZ.c)
 *     ??R_lambda_057af976da9836dcb104ef90399b8150_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z @ 0x180189DB0 (--R_lambda_057af976da9836dcb104ef90399b8150_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z.c)
 *     ??R_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z @ 0x180189F14 (--R_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z.c)
 *     ??R_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@QEAAJAEAV?$CBasicResult@E$0A@@Internal@Windows@@@Z @ 0x18018A1D8 (--R_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@QEAAJAEAV-$CBasicResult@E$0A@@Internal@Windows@@@Z.c)
 *     ?OnCanceled@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x18018E8F0 (-OnCanceled@CAppointmentHostedWindowActivationInfo@@UEAAJXZ.c)
 * Callees:
 *     ?_CompleteRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@AEAAJXZ @ 0x180191AA4 (-_CompleteRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@AEAAJXZ.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::OnWindowDestroyed(
        CAppointmentHostedWindowActivationInfo *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 24) == 1 )
    return CAppointmentHostedWindowActivationInfo::_CompleteAddOperationDeferral((CAppointmentHostedWindowActivationInfo *)((char *)this - 104));
  if ( *((_DWORD *)this + 24) == 2 )
    return CAppointmentHostedWindowActivationInfo::_CompleteRemoveOperationDeferral((CAppointmentHostedWindowActivationInfo *)((char *)this - 104));
  return result;
}
