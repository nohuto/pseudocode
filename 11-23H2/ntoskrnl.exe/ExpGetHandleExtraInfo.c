/*
 * XREFs of ExpGetHandleExtraInfo
 * Callers:
 *     ExpDuplicateSingleHandle
 *     ExpFreeHandleTableEntry
 *     ObDuplicateObject
 *     ObpAuditObjectAccess
 *     ObpCloseHandle
 *     ObpReferenceObjectByHandleWithTag
 *     ObpReferenceProcessObjectByHandle
 * Callees:
 *     ExpLookupHandleTableEntry
 */

__int64 __fastcall ExpGetHandleExtraInfo(unsigned int *a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rax
  __int64 v4; // r9

  v3 = (_QWORD *)ExpLookupHandleTableEntry(a1, a2 & 0xFFFFFFFFFFFFFC03uLL, a3, (unsigned __int8)((unsigned int)a2 >> 2));
  if ( v3 && *v3 )
  {
    return *v3 + 8 * v4;
  }
  else
  {
    return 0LL;
  }
}
