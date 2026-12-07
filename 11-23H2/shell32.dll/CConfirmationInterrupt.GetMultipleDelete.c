/*
 * XREFs of ?GetMultipleDelete@CConfirmationInterrupt@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall CConfirmationInterrupt::GetMultipleDelete(CConfirmationInterrupt *this, int *a2)
{
  BOOL v2; // eax
  BOOL *v3; // r8

  v2 = IsEqualGUID((CConfirmationInterrupt *)((char *)this + 20), STCONFIRM_PERMANENTDELETE_TOOLARGE_MULTIPLE);
  *v3 = v2;
  return 0LL;
}
