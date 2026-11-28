/*
 * XREFs of NtfsHashSecurityDescriptor @ 0x1C005AAFC
 * Callers:
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C025A520 (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsHashSecurityDescriptor(_DWORD *a1, unsigned int a2)
{
  __int64 result; // rax
  unsigned int i; // edx

  result = 0LL;
  for ( i = a2 >> 2; i; --i )
    result = (unsigned int)(*a1++ + __ROL4__(result, 3));
  return result;
}
