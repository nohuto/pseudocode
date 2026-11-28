/*
 * XREFs of ?ShortVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@@Z @ 0x18028ED40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Compiler::ShortVisit(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 4) = _pfnDefaultDliFailureHook2;
  result = a2;
  *(_BYTE *)(a1 + 64) = 1;
  return result;
}
