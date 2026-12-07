/*
 * XREFs of ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ
 * Callers:
 *     ??R_lambda_057af976da9836dcb104ef90399b8150_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z
 *     ??R_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z
 *     ??R_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@QEAAJAEAV?$CBasicResult@E$0A@@Internal@Windows@@@Z
 *     ?OnCanceled@CAppointmentHostedWindowActivationInfo@@UEAAJXZ
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@WEI@EAAJXZ
 * Callees:
 *     ?_CompleteAddOperationDeferral@CAppointmentHostedWindowActivationInfo@@AEAAJXZ
 *     ?_CompleteRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@AEAAJXZ
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::OnWindowDestroyed(
        CAppointmentHostedWindowActivationInfo *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 24) == 1 )
  {
    return CAppointmentHostedWindowActivationInfo::_CompleteAddOperationDeferral((CAppointmentHostedWindowActivationInfo *)((char *)this - 104));
  }
  if ( *((_DWORD *)this + 24) == 2 )
  {
    return CAppointmentHostedWindowActivationInfo::_CompleteRemoveOperationDeferral((CAppointmentHostedWindowActivationInfo *)((char *)this - 104));
  }
  return result;
}
