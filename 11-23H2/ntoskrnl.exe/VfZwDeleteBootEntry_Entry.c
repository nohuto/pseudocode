/*
 * XREFs of VfZwDeleteBootEntry_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

__int64 VfZwDeleteBootEntry_Entry()
{
  __int64 result; // rax
  ULONG_PTR *v1; // r8

  result = ViZwShouldCheck();
  if ( (_DWORD)result )
  {
    return ViZwCheckVirtualAddress(0LL, *v1);
  }
  return result;
}
