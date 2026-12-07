/*
 * XREFs of EtwpRegistrationCompare
 * Callers:
 *     EtwpFindRegistration
 *     EtwpInsertRegistration
 * Callees:
 *     memcmp
 */

int __fastcall EtwpRegistrationCompare(__int64 a1, __int64 a2)
{
  int result; // eax
  unsigned __int16 v5; // cx

  result = memcmp(*(const void **)a1, (const void *)(a2 + 32), 0x10uLL);
  if ( !result )
  {
    v5 = *(_WORD *)(a2 + 84);
    if ( *(_WORD *)(a1 + 8) <= v5 )
    {
      return *(_WORD *)(a1 + 8) < v5;
    }
    else
    {
      return -1;
    }
  }
  return result;
}
