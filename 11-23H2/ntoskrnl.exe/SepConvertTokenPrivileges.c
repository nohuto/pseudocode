/*
 * XREFs of SepConvertTokenPrivileges
 * Callers:
 *     NtQueryInformationToken
 *     SeQueryInformationToken
 * Callees:
 *     SepConvertTokenPrivilegesToLuidAndAttributes
 */

__int64 __fastcall SepConvertTokenPrivileges(_QWORD *a1, _DWORD *a2)
{
  __int64 result; // rax

  result = SepConvertTokenPrivilegesToLuidAndAttributes(a1, (__int64)(a2 + 1));
  *a2 = result;
  return result;
}
