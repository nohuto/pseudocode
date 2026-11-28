/*
 * XREFs of _lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8__0 @ 0x1800A72C0
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802392AC (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z @ 0x18016555C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z.c)
 */

_QWORD *__fastcall lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8__0(
        _QWORD *a1,
        __int64 a2,
        const struct Microsoft::WRL::WeakRef *a3,
        __int64 *a4)
{
  __int64 v6; // rdx
  _QWORD *result; // rax

  *a1 = a2;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)(a1 + 1), a3);
  v6 = *a4;
  if ( *a4 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 8), 1u);
  result = a1;
  a1[2] = v6;
  return result;
}
