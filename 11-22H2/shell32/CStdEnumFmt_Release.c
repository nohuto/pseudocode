/*
 * XREFs of CStdEnumFmt_Release @ 0x18019C9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStdEnumFmt_Release(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)(a1[2] - 1);
  a1[2] = result;
  if ( (int)result <= 0 )
  {
    LocalFree(a1);
    return 0LL;
  }
  return result;
}
