/*
 * XREFs of AuthzBasepAddSecurityAttributeValueToLists
 * Callers:
 *     AuthzBasepAddSecurityAttributeValues
 *     AuthzBasepDeleteAllSecurityAttributeValues
 *     AuthzBasepDeleteSecurityAttributeValues
 *     AuthzBasepDuplicateSecurityAttributes
 * Callees:
 *     FatalListEntryError_9
 */

void __fastcall AuthzBasepAddSecurityAttributeValueToLists(__int64 a1, _DWORD *a2, char a3, char a4)
{
  _QWORD *v5; // r8
  _QWORD *v6; // r9
  _QWORD *v7; // rax

  if ( a4 && (a2[8] & 2) == 0 )
  {
    v5 = (_QWORD *)(a1 + 96);
    v6 = *(_QWORD **)(a1 + 104);
    v7 = a2 + 4;
    if ( *v6 != a1 + 96 )
    {
      goto LABEL_10;
    }
    *v7 = v5;
    *((_QWORD *)a2 + 3) = v6;
    *v6 = v7;
    *(_QWORD *)(a1 + 104) = v7;
    a2[8] |= 2u;
    ++*(_DWORD *)(a1 + 88);
  }
  if ( a3 && (a2[8] & 1) == 0 )
  {
    v5 = *(_QWORD **)(a1 + 80);
    if ( *v5 == a1 + 72 )
    {
      *(_QWORD *)a2 = a1 + 72;
      *((_QWORD *)a2 + 1) = v5;
      *v5 = a2;
      *(_QWORD *)(a1 + 80) = a2;
      a2[8] |= 1u;
      ++*(_DWORD *)(a1 + 60);
      return;
    }
LABEL_10:
    FatalListEntryError_9((PVOID)a1, a2, v5);
  }
}
