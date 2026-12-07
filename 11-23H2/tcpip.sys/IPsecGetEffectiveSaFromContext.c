/*
 * XREFs of IPsecGetEffectiveSaFromContext
 * Callers:
 *     IPsecVerifyFragment
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecGetEffectiveSaFromContext(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_DWORD *)a1 & 8) == 0 )
  {
    return *(_QWORD *)(a1 + 8);
  }
  result = *(_QWORD *)(a1 + 560);
  if ( !result )
  {
    return *(_QWORD *)(a1 + 8);
  }
  return result;
}
