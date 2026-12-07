/*
 * XREFs of SepRmValidateProcUniqueLuidWrkr
 * Callers:
 *     SepRmCommandServerThread
 * Callees:
 *     SepIsValidProcUniqueLuid
 */

__int64 __fastcall SepRmValidateProcUniqueLuidWrkr(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  struct _LIST_ENTRY *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(struct _LIST_ENTRY **)(a1 + 44);
  result = SepIsValidProcUniqueLuid(&v4);
  *(_DWORD *)(a2 + 40) = result;
  return result;
}
