/*
 * XREFs of ExpGetNextHandleTableEntry
 * Callers:
 *     ExEnumHandleTable
 *     ExQueryProcessHandleInformation
 * Callees:
 *     ExpLookupHandleTableEntry
 */

__int64 __fastcall ExpGetNextHandleTableEntry(unsigned int *a1, __int64 a2, __int64 *a3)
{
  __int64 *v3; // r10
  __int64 v4; // rax
  __int64 v5; // r9
  __int64 v6; // rdx

  v3 = a3;
  if ( a2 )
  {
    v5 = *a3 + 4;
    if ( (v5 ^ (unsigned __int64)*a3) < 0x400 )
    {
      v6 = a2 + 16;
      goto LABEL_4;
    }
    v4 = ExpLookupHandleTableEntry(a1, *a3 + 8);
  }
  else
  {
    v4 = ExpLookupHandleTableEntry(a1, 4LL);
  }
  v6 = v4;
LABEL_4:
  *v3 = v5;
  return v6;
}
