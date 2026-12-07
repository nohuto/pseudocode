/*
 * XREFs of AuthzBasepAddSecurityAttributeToLists
 * Callers:
 *     AuthzBasepAddSecurityAttribute
 *     AuthzBasepDeleteAllSecurityAttributes
 *     AuthzBasepDeleteSecurityAttribute
 * Callees:
 *     FatalListEntryError_10
 */

void __fastcall AuthzBasepAddSecurityAttributeToLists(_QWORD *a1, _DWORD *a2, char a3, char a4)
{
  void **v5; // r8
  void **v6; // r9
  void ***v7; // rax

  if ( a4 && (a2[14] & 2) == 0 )
  {
    v5 = (void **)(a1 + 4);
    v6 = (void **)a1[5];
    v7 = (void ***)(a2 + 4);
    if ( *v6 != a1 + 4 )
    {
      goto LABEL_10;
    }
    *v7 = v5;
    *((_QWORD *)a2 + 3) = v6;
    *v6 = v7;
    a1[5] = v7;
    a2[14] |= 2u;
    ++*((_DWORD *)a1 + 6);
  }
  if ( a3 && (a2[14] & 1) == 0 )
  {
    v5 = (void **)a1[2];
    if ( *v5 == a1 + 1 )
    {
      *(_QWORD *)a2 = a1 + 1;
      *((_QWORD *)a2 + 1) = v5;
      *v5 = a2;
      a1[2] = a2;
      a2[14] |= 1u;
      ++*(_DWORD *)a1;
      return;
    }
LABEL_10:
    FatalListEntryError_10(a1, a2, v5);
  }
}
