/*
 * XREFs of IsPointerPrimary
 * Callers:
 *     xxxHandleMenuMessages
 * Callees:
 *     <none>
 */

__int64 __fastcall IsPointerPrimary(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v3; // di
  __int64 v5; // rax
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rax

  v3 = a2;
  v5 = SGDGetUserSessionState(a1, a2, a3);
  result = CTouchProcessor::GetThreadPointerData(*(_QWORD *)(v5 + 3432), a1 + 1136, v3, 0LL, 0LL, 0LL);
  v10 = result;
  if ( result )
  {
    v11 = SGDGetUserSessionState(v8, v7, v9);
    return CTouchProcessor::IsPointerPrimary(*(_QWORD *)(v11 + 3432), v10);
  }
  return result;
}
