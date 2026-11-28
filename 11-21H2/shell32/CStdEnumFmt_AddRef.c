/*
 * XREFs of CStdEnumFmt_AddRef @ 0x1800EEA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStdEnumFmt_AddRef(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 8) + 1);
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
