/*
 * XREFs of ??1?$lambda_call@V_lambda_0c0772d7404248102fe597848284555b_@@@details@wil@@QEAA@XZ @ 0x180149C34
 * Callers:
 *     UnregisterStateLock @ 0x1800A90A0 (UnregisterStateLock.c)
 * Callees:
 *     ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x1800A9168 (-Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_0c0772d7404248102fe597848284555b_>::~lambda_call<_lambda_0c0772d7404248102fe597848284555b_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return StateLock::Close(**(void ****)a1);
  }
  return result;
}
