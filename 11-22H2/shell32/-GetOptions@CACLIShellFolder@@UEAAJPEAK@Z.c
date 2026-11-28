/*
 * XREFs of ?GetOptions@CACLIShellFolder@@UEAAJPEAK@Z @ 0x180440730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLIShellFolder::GetOptions(CACLIShellFolder *this, unsigned int *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = *((_DWORD *)this + 157);
    return 0LL;
  }
  return result;
}
